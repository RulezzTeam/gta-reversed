# Function: `__ms_p5_test_fdiv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11618ab` |
| **Signature** | `undefined __ms_p5_test_fdiv(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __ms_p5_test_fdiv

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x11618ab\n0x11618e0"]
    BB1["Block 1\n0x11618e7\n0x11618ea"]
    BB2["Block 2\n0x11618e2\n0x11618e6"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11618ab | 0x11618e0 | 0 | 2 |
| 1 | 0x11618e7 | 0x11618ea | 1 | 0 |
| 2 | 0x11618e2 | 0x11618e6 | 1 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
