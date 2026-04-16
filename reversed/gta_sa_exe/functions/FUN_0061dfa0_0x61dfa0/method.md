# Function: `FUN_0061dfa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61dfa0` |
| **Signature** | `undefined FUN_0061dfa0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x61dfa0\n0x61dfad"]
    BB1["Block 1\n0x61dfaf\n0x61dfbe"]
    BB2["Block 2\n0x61dfc0\n0x61dfcd"]
    BB3["Block 3\n0x61dfd2\n0x61dfe1"]
    BB4["Block 4\n0x61dfe3\n0x61dff0"]
    BB5["Block 5\n0x61dff5\n0x61dff5"]
    BB6["Block 6\n0x61dff9\n0x61dffe"]
    BB7["Block 7\n0x61e000\n0x61e00d"]
    BB8["Block 8\n0x61e00f\n0x61e01a"]
    BB9["Block 9\n0x61e01f\n0x61e01f"]
    BB10["Block 10\n0x61e023\n0x61e034"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61dfa0 | 0x61dfad | 0 | 2 |
| 1 | 0x61dfaf | 0x61dfbe | 1 | 2 |
| 2 | 0x61dfc0 | 0x61dfcd | 1 | 1 |
| 3 | 0x61dfd2 | 0x61dfe1 | 2 | 2 |
| 4 | 0x61dfe3 | 0x61dff0 | 1 | 1 |
| 5 | 0x61dff5 | 0x61dff5 | 2 | 1 |
| 6 | 0x61dff9 | 0x61dffe | 2 | 2 |
| 7 | 0x61e000 | 0x61e00d | 1 | 2 |
| 8 | 0x61e00f | 0x61e01a | 1 | 1 |
| 9 | 0x61e01f | 0x61e01f | 2 | 1 |
| 10 | 0x61e023 | 0x61e034 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6182b0, 8) |
| call_arg | callee: (ram, 0x6182f0, 8) |
| call_arg | callee: (ram, 0x6182b0, 8) |
| call_arg | callee: (ram, 0x6182f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x6181a0, 8) |
| call_arg | callee: (ram, 0x618280, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0061dfa0["FUN_0061dfa0"]
    FUN_0061e190_caller["FUN_0061e190"]
    FUN_0061e190_caller --> FUN_0061dfa0
    FUN_006860b4_caller["FUN_006860b4"]
    FUN_006860b4_caller --> FUN_0061dfa0
    FUN_0061ed10_caller["FUN_0061ed10"]
    FUN_0061ed10_caller --> FUN_0061dfa0
    FUN_00624dc0_caller["FUN_00624dc0"]
    FUN_00624dc0_caller --> FUN_0061dfa0
    FUN_0061e040_caller["FUN_0061e040"]
    FUN_0061e040_caller --> FUN_0061dfa0
    FUN_00624e30_caller["FUN_00624e30"]
    FUN_00624e30_caller --> FUN_0061dfa0
    FUN_006182b0_callee["FUN_006182b0"]
    FUN_0061dfa0 -->|"call"| FUN_006182b0_callee
    FUN_006182f0_callee["FUN_006182f0"]
    FUN_0061dfa0 -->|"call"| FUN_006182f0_callee
    FUN_006182b0_callee["FUN_006182b0"]
    FUN_0061dfa0 -->|"call"| FUN_006182b0_callee
    FUN_006182f0_callee["FUN_006182f0"]
    FUN_0061dfa0 -->|"call"| FUN_006182f0_callee
    FUN_006181a0_callee["FUN_006181a0"]
    FUN_0061dfa0 -->|"call"| FUN_006181a0_callee
    FUN_00618280_callee["FUN_00618280"]
    FUN_0061dfa0 -->|"call"| FUN_00618280_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0061e190` | `—` | `0x61e190` |
| `FUN_006860b4` | `—` | `0x6860b4` |
| `FUN_0061ed10` | `—` | `0x61ed10` |
| `FUN_00624dc0` | `—` | `0x624dc0` |
| `FUN_0061e040` | `—` | `0x61e040` |
| `FUN_00624e30` | `—` | `0x624e30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006182b0` | `—` | `0x6182b0` | `0x61dfb7` | No | No |  |
| `FUN_006182f0` | `—` | `0x6182f0` | `0x61dfcd` | No | No |  |
| `FUN_006182b0` | `—` | `0x6182b0` | `0x61dfda` | No | No |  |
| `FUN_006182f0` | `—` | `0x6182f0` | `0x61dff0` | No | No |  |
| `FUN_006181a0` | `—` | `0x6181a0` | `0x61e006` | No | No |  |
| `FUN_00618280` | `—` | `0x618280` | `0x61e01a` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61e1ec` | FUN_0061e190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6870d5` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e076` | FUN_0061e040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x624eae` | FUN_00624e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x624df9` | FUN_00624dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62a5fc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62a63b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62a568` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62af2a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ed8e` | FUN_0061ed10 | — | UNCONDITIONAL_CALL | Yes | Yes |
