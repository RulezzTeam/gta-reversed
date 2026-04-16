# Function: `FUN_007941e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7941e0` |
| **Signature** | `undefined FUN_007941e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7941e0\n0x7941f1"]
    BB1["Block 1\n0x7941f3\n0x794202"]
    BB2["Block 2\n0x794210\n0x79424e"]
    BB3["Block 3\n0x794268\n0x79427e"]
    BB4["Block 4\n0x794250\n0x794266"]
    BB5["Block 5\n0x794281\n0x794284"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7941e0 | 0x7941f1 | 0 | 2 |
| 1 | 0x7941f3 | 0x794202 | 1 | 1 |
| 2 | 0x794210 | 0x79424e | 2 | 2 |
| 3 | 0x794268 | 0x79427e | 1 | 1 |
| 4 | 0x794250 | 0x794266 | 1 | 1 |
| 5 | 0x794281 | 0x794284 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | int |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x793eb2, 8) |
| call_arg | callee: (ram, 0x792945, 8) |
| call_arg | callee: (ram, 0x792945, 8) |
| call_arg | callee: (ram, 0x7921dc, 8) |
| call_arg | callee: (ram, 0x7921dc, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007941e0["FUN_007941e0"]
    FUN_00796f1a_caller["FUN_00796f1a"]
    FUN_00796f1a_caller --> FUN_007941e0
    FUN_007994a6_caller["FUN_007994a6"]
    FUN_007994a6_caller --> FUN_007941e0
    FUN_007999f2_caller["FUN_007999f2"]
    FUN_007999f2_caller --> FUN_007941e0
    FUN_0079a3ce_caller["FUN_0079a3ce"]
    FUN_0079a3ce_caller --> FUN_007941e0
    FUN_00793eb2_callee["FUN_00793eb2"]
    FUN_007941e0 -->|"call"| FUN_00793eb2_callee
    FUN_00792945_callee["FUN_00792945"]
    FUN_007941e0 -->|"call"| FUN_00792945_callee
    FUN_00792945_callee["FUN_00792945"]
    FUN_007941e0 -->|"call"| FUN_00792945_callee
    FUN_007921dc_callee["FUN_007921dc"]
    FUN_007941e0 -->|"call"| FUN_007921dc_callee
    FUN_007921dc_callee["FUN_007921dc"]
    FUN_007941e0 -->|"call"| FUN_007921dc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00796f1a` | `—` | `0x796f1a` |
| `FUN_007994a6` | `—` | `0x7994a6` |
| `FUN_007999f2` | `—` | `0x7999f2` |
| `FUN_0079a3ce` | `—` | `0x79a3ce` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00793eb2` | `—` | `0x793eb2` | `0x7941fb` | No | No |  |
| `FUN_00792945` | `—` | `0x792945` | `0x794223` | No | No |  |
| `FUN_00792945` | `—` | `0x792945` | `0x794235` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x79425e` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x794279` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x796fef` | FUN_00796f1a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7997ee` | FUN_007994a6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a054` | FUN_007999f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a19b` | FUN_007999f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a729` | FUN_0079a3ce | — | UNCONDITIONAL_CALL | Yes | Yes |
