# Function: `FUN_005890a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5890a0` |
| **Signature** | `undefined FUN_005890a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5890a0\n0x5890ab"]
    BB1["Block 1\n0x5890ad\n0x5890b4"]
    BB2["Block 2\n0x5890ba\n0x5890dc"]
    BB3["Block 3\n0x5890e2\n0x589182"]
    BB4["Block 4\n0x589184\n0x589187"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5890a0 | 0x5890ab | 0 | 2 |
| 1 | 0x5890ad | 0x5890b4 | 1 | 2 |
| 2 | 0x5890ba | 0x5890dc | 2 | 2 |
| 3 | 0x5890e2 | 0x589182 | 1 | 1 |
| 4 | 0x589184 | 0x589187 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar1` | local | 1 |
| `puVar2` | local | 1 |
| `uVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x58fea0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x728640, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005890a0["FUN_005890a0"]
    FUN_0058eaf0_caller["FUN_0058eaf0"]
    FUN_0058eaf0_caller --> FUN_005890a0
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_005890a0 -->|"call"| FUN_007170c0_callee
    FUN_0058fea0_callee["FUN_0058fea0"]
    FUN_005890a0 -->|"call"| FUN_0058fea0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005890a0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005890a0 -->|"call"| FUN_00821b40_callee
    FUN_00728640_callee["FUN_00728640"]
    FUN_005890a0 -->|"call"| FUN_00728640_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0058eaf0` | `—` | `0x58eaf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x5890ef` | No | No |  |
| `FUN_0058fea0` | `—` | `0x58fea0` | `0x589102` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58914a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x589162` | No | No |  |
| `FUN_00728640` | `—` | `0x728640` | `0x58917a` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x58ef6b` | FUN_0058eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58efde` | FUN_0058eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
