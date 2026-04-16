# Function: `__dosmaperr`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1492e02` |
| **Signature** | `void __dosmaperr(ulong param_1)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __dosmaperr

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | ulong | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x1492e02\n0x1492e0b"]
    BB1["Block 1\n0x1492e0d\n0x1492e14"]
    BB2["Block 2\n0x1492e31\n0x1492e3d"]
    BB3["Block 3\n0x1492e16\n0x1492e1a"]
    BB4["Block 4\n0x1492e1c\n0x1492e1f"]
    BB5["Block 5\n0x1492e21\n0x1492e24"]
    BB6["Block 6\n0x1492e3e\n0x1492e43"]
    BB7["Block 7\n0x1492e45\n0x1492e54"]
    BB8["Block 8\n0x1492e56\n0x1492e56"]
    BB9["Block 9\n0x1492e60\n0x1492e60"]
    BB10["Block 10\n0x1492e26\n0x1492e30"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB10
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1492e02 | 0x1492e0b | 0 | 1 |
| 1 | 0x1492e0d | 0x1492e14 | 2 | 2 |
| 2 | 0x1492e31 | 0x1492e3d | 1 | 0 |
| 3 | 0x1492e16 | 0x1492e1a | 1 | 2 |
| 4 | 0x1492e1c | 0x1492e1f | 1 | 2 |
| 5 | 0x1492e21 | 0x1492e24 | 1 | 2 |
| 6 | 0x1492e3e | 0x1492e43 | 2 | 2 |
| 7 | 0x1492e45 | 0x1492e54 | 1 | 2 |
| 8 | 0x1492e56 | 0x1492e56 | 2 | 1 |
| 9 | 0x1492e60 | 0x1492e60 | 2 | 0 |
| 10 | 0x1492e26 | 0x1492e30 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __dosmaperr["__dosmaperr"]
    __lseeki64_caller["__lseeki64"]
    __lseeki64_caller --> __dosmaperr
    __read_caller["__read"]
    __read_caller --> __dosmaperr
    __sopen_caller["__sopen"]
    __sopen_caller --> __dosmaperr
    __close_caller["__close"]
    __close_caller --> __dosmaperr
    __write_caller["__write"]
    __write_caller --> __dosmaperr
    __lseek_caller["__lseek"]
    __lseek_caller --> __dosmaperr
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__lseeki64` | `—` | `0x1493450` |
| `__read` | `—` | `0x1491f6e` |
| `__sopen` | `—` | `0x1493180` |
| `__close` | `—` | `0x1491ca4` |
| `__write` | `—` | `0x149251b` |
| `__lseek` | `—` | `0x149215c` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1491d32` | __close | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1492021` | __read | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14921bb` | __lseek | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14926aa` | __write | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1493371` | __sopen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14934bb` | __lseeki64 | — | UNCONDITIONAL_CALL | Yes | Yes |
