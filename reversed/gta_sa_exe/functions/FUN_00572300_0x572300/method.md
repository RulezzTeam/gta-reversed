# Function: `FUN_00572300`

| Property | Value |
| -------- | ----- |
| **Address** | `0x572300` |
| **Signature** | `undefined FUN_00572300(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x572300\n0x572318"]
    BB1["Block 1\n0x572320\n0x572337"]
    BB2["Block 2\n0x572348\n0x57235b"]
    BB3["Block 3\n0x572339\n0x57233d"]
    BB4["Block 4\n0x57233f\n0x572347"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x572300 | 0x572318 | 0 | 2 |
| 1 | 0x572320 | 0x572337 | 2 | 2 |
| 2 | 0x572348 | 0x57235b | 1 | 0 |
| 3 | 0x572339 | 0x57233d | 1 | 2 |
| 4 | 0x57233f | 0x572347 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x572270, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00572300["FUN_00572300"]
    FUN_0045f050_caller["FUN_0045f050"]
    FUN_0045f050_caller --> FUN_00572300
    FUN_00572800_caller["FUN_00572800"]
    FUN_00572800_caller --> FUN_00572300
    FUN_006f72f0_caller["FUN_006f72f0"]
    FUN_006f72f0_caller --> FUN_00572300
    FUN_0156d320_caller["FUN_0156d320"]
    FUN_0156d320_caller --> FUN_00572300
    FUN_00460850_caller["FUN_00460850"]
    FUN_00460850_caller --> FUN_00572300
    FUN_00460a50_caller["FUN_00460a50"]
    FUN_00460a50_caller --> FUN_00572300
    FUN_0040eb70_caller["FUN_0040eb70"]
    FUN_0040eb70_caller --> FUN_00572300
    FUN_006f7260_caller["FUN_006f7260"]
    FUN_006f7260_caller --> FUN_00572300
    FUN_00572270_callee["FUN_00572270"]
    FUN_00572300 -->|"call"| FUN_00572270_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0045f050` | `—` | `0x45f050` |
| `FUN_00572800` | `—` | `0x572800` |
| `FUN_006f72f0` | `—` | `0x6f72f0` |
| `FUN_0156d320` | `—` | `0x156d320` |
| `FUN_00460850` | `—` | `0x460850` |
| `FUN_00460a50` | `—` | `0x460a50` |
| `FUN_0040eb70` | `—` | `0x40eb70` |
| `FUN_006f7260` | `—` | `0x6f7260` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00572270` | `—` | `0x572270` | `0x57232d` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45f097` | FUN_0045f050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40eb7b` | FUN_0040eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156d511` | FUN_0156d320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f72b9` | FUN_006f7260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f7365` | FUN_006f72f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472c46` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572814` | FUN_00572800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46093e` | FUN_00460850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4609ca` | FUN_00460850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x460b3e` | FUN_00460a50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x460bca` | FUN_00460a50 | — | UNCONDITIONAL_CALL | Yes | Yes |
