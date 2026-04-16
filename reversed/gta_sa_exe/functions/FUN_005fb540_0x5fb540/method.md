# Function: `FUN_005fb540`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fb540` |
| **Signature** | `undefined FUN_005fb540(void)` |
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
    BB0["Block 0\n0x5fb540\n0x5fb550"]
    BB1["Block 1\n0x5fb552\n0x5fb55b"]
    BB2["Block 2\n0x5fb55d\n0x5fb565"]
    BB3["Block 3\n0x5fb567\n0x5fb57c"]
    BB4["Block 4\n0x5fb57f\n0x5fb580"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fb540 | 0x5fb550 | 0 | 2 |
| 1 | 0x5fb552 | 0x5fb55b | 1 | 2 |
| 2 | 0x5fb55d | 0x5fb565 | 1 | 2 |
| 3 | 0x5fb567 | 0x5fb57c | 1 | 0 |
| 4 | 0x5fb57f | 0x5fb580 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5fa130, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005fb540["FUN_005fb540"]
    FUN_005fc200_caller["FUN_005fc200"]
    FUN_005fc200_caller --> FUN_005fb540
    None_callee[""]
    FUN_005fb540 --->|"indirect"| None_callee
    FUN_005fa130_callee["FUN_005fa130"]
    FUN_005fb540 -->|"call"| FUN_005fa130_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fc200` | `—` | `0x5fc200` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5fb549` | Yes | No |  |
| `FUN_005fa130` | `—` | `0x5fa130` | `0x5fb573` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fc372` | FUN_005fc200 | — | UNCONDITIONAL_CALL | Yes | Yes |
