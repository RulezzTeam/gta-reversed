# Function: `FUN_005e47e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e47e0` |
| **Signature** | `undefined FUN_005e47e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5e47e0\n0x5e47f5"]
    BB1["Block 1\n0x5e47f7\n0x5e47fa"]
    BB2["Block 2\n0x5e4800\n0x5e4803"]
    BB3["Block 3\n0x5e4812\n0x5e4812"]
    BB4["Block 4\n0x5e4805\n0x5e4810"]
    BB5["Block 5\n0x5e47fc\n0x5e47fe"]
    BB6["Block 6\n0x5e4814\n0x5e4826"]
    BB7["Block 7\n0x5e4828\n0x5e4853"]
    BB8["Block 8\n0x5e4855\n0x5e4858"]
    BB9["Block 9\n0x5e485a\n0x5e486a"]
    BB10["Block 10\n0x5e4874\n0x5e4875"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e47e0 | 0x5e47f5 | 0 | 2 |
| 1 | 0x5e47f7 | 0x5e47fa | 1 | 2 |
| 2 | 0x5e4800 | 0x5e4803 | 1 | 2 |
| 3 | 0x5e4812 | 0x5e4812 | 1 | 1 |
| 4 | 0x5e4805 | 0x5e4810 | 1 | 1 |
| 5 | 0x5e47fc | 0x5e47fe | 2 | 1 |
| 6 | 0x5e4814 | 0x5e4826 | 3 | 2 |
| 7 | 0x5e4828 | 0x5e4853 | 1 | 2 |
| 8 | 0x5e4855 | 0x5e4858 | 1 | 2 |
| 9 | 0x5e485a | 0x5e486a | 1 | 1 |
| 10 | 0x5e4874 | 0x5e4875 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x600b50, 8) |
| call_arg | callee: (ram, 0x600bf0, 8) |
| call_arg | callee: (ram, 0x600be0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005e47e0["FUN_005e47e0"]
    FUN_00445b3a_caller["FUN_00445b3a"]
    FUN_00445b3a_caller --> FUN_005e47e0
    FUN_00486300_caller["FUN_00486300"]
    FUN_00486300_caller --> FUN_005e47e0
    FUN_0156ed70_caller["FUN_0156ed70"]
    FUN_0156ed70_caller --> FUN_005e47e0
    FUN_00594c10_caller["FUN_00594c10"]
    FUN_00594c10_caller --> FUN_005e47e0
    FUN_00594e90_caller["FUN_00594e90"]
    FUN_00594e90_caller --> FUN_005e47e0
    FUN_004453d0_caller["FUN_004453d0"]
    FUN_004453d0_caller --> FUN_005e47e0
    FUN_005d44b0_caller["FUN_005d44b0"]
    FUN_005d44b0_caller --> FUN_005e47e0
    FUN_00444817_caller["FUN_00444817"]
    FUN_00444817_caller --> FUN_005e47e0
    FUN_0048b590_caller["FUN_0048b590"]
    FUN_0048b590_caller --> FUN_005e47e0
    FUN_005965e0_caller["FUN_005965e0"]
    FUN_005965e0_caller --> FUN_005e47e0
    FUN_00614210_caller["FUN_00614210"]
    FUN_00614210_caller --> FUN_005e47e0
    FUN_00600b50_callee["FUN_00600b50"]
    FUN_005e47e0 -->|"call"| FUN_00600b50_callee
    FUN_00600bf0_callee["FUN_00600bf0"]
    FUN_005e47e0 -->|"call"| FUN_00600bf0_callee
    FUN_00600be0_callee["FUN_00600be0"]
    FUN_005e47e0 -->|"call"| FUN_00600be0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00445b3a` | `—` | `0x445b3a` |
| `FUN_00486300` | `—` | `0x486300` |
| `FUN_0156ed70` | `—` | `0x156ed70` |
| `FUN_00594c10` | `—` | `0x594c10` |
| `FUN_00594e90` | `—` | `0x594e90` |
| `FUN_004453d0` | `—` | `0x4453d0` |
| `FUN_005d44b0` | `—` | `0x5d44b0` |
| `FUN_00444817` | `—` | `0x444817` |
| `FUN_0048b590` | `—` | `0x48b590` |
| `FUN_005965e0` | `—` | `0x5965e0` |
| `FUN_00614210` | `—` | `0x614210` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00600b50` | `—` | `0x600b50` | `0x5e481a` | No | No |  |
| `FUN_00600bf0` | `—` | `0x600bf0` | `0x5e4835` | No | No |  |
| `FUN_00600be0` | `—` | `0x600be0` | `0x5e4846` | No | No |  |

## Reference Graph

**Incoming:** 24 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x594ff0` | FUN_00594e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594d65` | FUN_00594c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59679e` | FUN_005965e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61430d` | FUN_00614210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156ef28` | FUN_0156ed70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d450c` | FUN_005d44b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c91c` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4456ae` | FUN_004453d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d7a9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d858` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e30c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46692d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48633a` | FUN_00486300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d931` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469d25` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467673` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4804cf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474b98` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475b5a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491d86` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482ae0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483421` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445bfa` | FUN_00445b3a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444e26` | FUN_00444817 | — | UNCONDITIONAL_CALL | Yes | Yes |
