# Function: `___ascii_memicmp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12ab6b0` |
| **Signature** | `int ___ascii_memicmp(void * _Buf1, void * _Buf2, size_t _Size)` |
| **Return Type** | `int` |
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
 ___ascii_memicmp

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Buf1 | void * | stack[4] |
| 1 | _Buf2 | void * | stack[8] |
| 2 | _Size | typedef size_t uint | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x12ab6b0\n0x12ab6bb"]
    BB1["Block 1\n0x12ab6bb\n0x12ab6bb"]
    BB2["Block 2\n0x12ab6cc\n0x12ab6d8"]
    BB3["Block 3\n0x12ab6da\n0x12ab6dc"]
    BB4["Block 4\n0x12ab6de\n0x12ab6e0"]
    BB5["Block 5\n0x12ab6e2\n0x12ab6e2"]
    BB6["Block 6\n0x12ab6e4\n0x12ab6e6"]
    BB7["Block 7\n0x12ab6e8\n0x12ab6ea"]
    BB8["Block 8\n0x12ab6ec\n0x12ab6ec"]
    BB9["Block 9\n0x12ab6ee\n0x12ab6f0"]
    BB10["Block 10\n0x12ab6f9\n0x12ab6fe"]
    BB11["Block 11\n0x12ab700\n0x12ab708"]
    BB12["Block 12\n0x12ab702\n0x12ab708"]
    BB13["Block 13\n0x12ab6f2\n0x12ab6f5"]
    BB14["Block 14\n0x12ab702\n0x12ab708"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB14
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12ab6b0 | 0x12ab6bb | 0 | 1 |
| 1 | 0x12ab6bb | 0x12ab6bb | 2 | 2 |
| 2 | 0x12ab6cc | 0x12ab6d8 | 1 | 2 |
| 3 | 0x12ab6da | 0x12ab6dc | 1 | 2 |
| 4 | 0x12ab6de | 0x12ab6e0 | 1 | 2 |
| 5 | 0x12ab6e2 | 0x12ab6e2 | 1 | 1 |
| 6 | 0x12ab6e4 | 0x12ab6e6 | 3 | 2 |
| 7 | 0x12ab6e8 | 0x12ab6ea | 1 | 2 |
| 8 | 0x12ab6ec | 0x12ab6ec | 1 | 1 |
| 9 | 0x12ab6ee | 0x12ab6f0 | 3 | 2 |
| 10 | 0x12ab6f9 | 0x12ab6fe | 1 | 2 |
| 11 | 0x12ab700 | 0x12ab708 | 1 | 0 |
| 12 | 0x12ab702 | 0x12ab708 | 1 | 0 |
| 13 | 0x12ab6f2 | 0x12ab6f5 | 2 | 1 |
| 14 | 0x12ab702 | 0x12ab708 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Buf1` | param | 3 |
| `_Buf2` | param | 3 |
| `_Size` | param | 3 |
| `bVar1` | local | 1 |
| `bVar2` | local | 3 |
| `uVar3` | local | 3 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Buf1 | void * |
| parameter | _Buf2 | void * |
| parameter | _Size | typedef size_t uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    ___ascii_memicmp["___ascii_memicmp"]
    __memicmp_caller["__memicmp"]
    __memicmp_caller --> ___ascii_memicmp
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__memicmp` | `—` | `0x12aa594` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12aa5b1` | __memicmp | — | UNCONDITIONAL_CALL | Yes | Yes |
