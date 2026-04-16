# Function: `FUN_01244380`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1244380` |
| **Signature** | `undefined FUN_01244380(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x1244380\n0x124439a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1244380 | 0x124439a | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x113f890, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01244380["FUN_01244380"]
    FUN_00cc2c40_caller["FUN_00cc2c40"]
    FUN_00cc2c40_caller --> FUN_01244380
    FUN_012454b0_caller["FUN_012454b0"]
    FUN_012454b0_caller --> FUN_01244380
    FUN_0113f250_caller["FUN_0113f250"]
    FUN_0113f250_caller --> FUN_01244380
    FUN_01243620_caller["FUN_01243620"]
    FUN_01243620_caller --> FUN_01244380
    FUN_0113f890_callee["FUN_0113f890"]
    FUN_01244380 -->|"call"| FUN_0113f890_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cc2c40` | `—` | `0xcc2c40` |
| `FUN_012454b0` | `—` | `0x12454b0` |
| `FUN_0113f250` | `—` | `0x113f250` |
| `FUN_01243620` | `—` | `0x1243620` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0113f890` | `—` | `0x113f890` | `0x124438f` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc2ca7` | FUN_00cc2c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc2cd9` | FUN_00cc2c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc2d0b` | FUN_00cc2c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113f2ad` | FUN_0113f250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113f2d8` | FUN_0113f250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245517` | FUN_012454b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245549` | FUN_012454b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124557b` | FUN_012454b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124367d` | FUN_01243620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12436a8` | FUN_01243620 | — | UNCONDITIONAL_CALL | Yes | Yes |
