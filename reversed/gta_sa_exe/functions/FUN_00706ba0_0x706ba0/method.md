# Function: `FUN_00706ba0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x706ba0` |
| **Signature** | `undefined FUN_00706ba0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x706ba0\n0x706bb2"]
    BB1["Block 1\n0x706bb4\n0x706bbc"]
    BB2["Block 2\n0x706bbf\n0x706bcc"]
    BB3["Block 3\n0x706bce\n0x706bdb"]
    BB4["Block 4\n0x706bfd\n0x706c00"]
    BB5["Block 5\n0x706bdd\n0x706bdf"]
    BB6["Block 6\n0x706bfd\n0x706c00"]
    BB7["Block 7\n0x706be1\n0x706be9"]
    BB8["Block 8\n0x706beb\n0x706bf2"]
    BB9["Block 9\n0x706bf5\n0x706c00"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x706ba0 | 0x706bb2 | 0 | 2 |
| 1 | 0x706bb4 | 0x706bbc | 1 | 1 |
| 2 | 0x706bbf | 0x706bcc | 2 | 2 |
| 3 | 0x706bce | 0x706bdb | 1 | 2 |
| 4 | 0x706bfd | 0x706c00 | 1 | 0 |
| 5 | 0x706bdd | 0x706bdf | 1 | 2 |
| 6 | 0x706bfd | 0x706c00 | 1 | 0 |
| 7 | 0x706be1 | 0x706be9 | 2 | 2 |
| 8 | 0x706beb | 0x706bf2 | 1 | 0 |
| 9 | 0x706bf5 | 0x706c00 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 3 |
| `iVar1` | local | 2 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x49ea50, 8) |
| call_arg | callee: (ram, 0x49ea50, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x706970, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00706ba0["FUN_00706ba0"]
    FUN_005e65a0_caller["FUN_005e65a0"]
    FUN_005e65a0_caller --> FUN_00706ba0
    FUN_0049ea50_callee["FUN_0049ea50"]
    FUN_00706ba0 -->|"call"| FUN_0049ea50_callee
    FUN_0049ea50_callee["FUN_0049ea50"]
    FUN_00706ba0 -->|"call"| FUN_0049ea50_callee
    FUN_00706970_callee["FUN_00706970"]
    FUN_00706ba0 -->|"call"| FUN_00706970_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e65a0` | `—` | `0x5e65a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0049ea50` | `—` | `0x49ea50` | `0x706bc4` | No | No |  |
| `FUN_0049ea50` | `—` | `0x49ea50` | `0x706bd3` | No | No |  |
| `FUN_00706970` | `—` | `0x706970` | `0x706bf8` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e68a8` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1f3c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
