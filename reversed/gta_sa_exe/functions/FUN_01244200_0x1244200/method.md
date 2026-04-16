# Function: `FUN_01244200`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1244200` |
| **Signature** | `undefined FUN_01244200(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x1244200\n0x1244252"]
    BB1["Block 1\n0x1244254\n0x1244271"]
    BB2["Block 2\n0x124427a\n0x12442b7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1244200 | 0x1244252 | 0 | 2 |
| 1 | 0x1244254 | 0x1244271 | 1 | 1 |
| 2 | 0x124427a | 0x12442b7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puStack_c` | local | 4 |
| `pvStack_10` | local | 5 |
| `uStack_8` | local | 6 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3d320, 8) |
| call_arg | callee: (ram, 0xcc22b0, 8) |
| call_arg | callee: (ram, 0x1245fd0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01244200["FUN_01244200"]
    FUN_012435a0_caller["FUN_012435a0"]
    FUN_012435a0_caller --> FUN_01244200
    FUN_00e3d320_callee["FUN_00e3d320"]
    FUN_01244200 -->|"call"| FUN_00e3d320_callee
    FUN_00cc22b0_callee["FUN_00cc22b0"]
    FUN_01244200 -->|"call"| FUN_00cc22b0_callee
    FUN_01245fd0_callee["FUN_01245fd0"]
    FUN_01244200 -->|"call"| FUN_01245fd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012435a0` | `—` | `0x12435a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00e3d320` | `—` | `0xe3d320` | `0x124422a` | No | No |  |
| `FUN_00cc22b0` | `—` | `0xcc22b0` | `0x124423f` | No | No |  |
| `FUN_01245fd0` | `—` | `0x1245fd0` | `0x1244263` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12435ce` | FUN_012435a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
