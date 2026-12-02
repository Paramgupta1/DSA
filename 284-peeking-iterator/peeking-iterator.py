class PeekingIterator:
    def __init__(self, iterator):
        self.iterator = iterator
        self.temp = None

    def peek(self):
        if self.temp is None:
            self.temp = self.iterator.next()

        return self.temp

    def next(self):
        if self.temp is not None:
            val = self.temp
            self.temp = None
            return val

        return self.iterator.next()

    def hasNext(self):
        return self.temp is not None or self.iterator.hasNext()