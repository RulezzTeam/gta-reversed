# Function: `FUN_0055a070`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55a070` |
| **Signature** | `undefined FUN_0055a070(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x55a070\n0x55a07e"]
    BB1["Block 1\n0x55a090\n0x55a0a3"]
    BB2["Block 2\n0x55a080\n0x55a08b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55a070 | 0x55a07e | 0 | 2 |
| 1 | 0x55a090 | 0x55a0a3 | 1 | 0 |
| 2 | 0x55a080 | 0x55a08b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `sVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | ushort |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x559760, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x10000028, 4) |
| call_arg | callee: (ram, 0x559760, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0055a070["FUN_0055a070"]
    FUN_00443de0_caller["FUN_00443de0"]
    FUN_00443de0_caller --> FUN_0055a070
    FUN_005d3b40_caller["FUN_005d3b40"]
    FUN_005d3b40_caller --> FUN_0055a070
    FUN_00442060_caller["FUN_00442060"]
    FUN_00442060_caller --> FUN_0055a070
    FUN_00562c90_caller["FUN_00562c90"]
    FUN_00562c90_caller --> FUN_0055a070
    FUN_0044aa50_caller["FUN_0044aa50"]
    FUN_0044aa50_caller --> FUN_0055a070
    FUN_00559760_callee["FUN_00559760"]
    FUN_0055a070 -->|"call"| FUN_00559760_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0055a070 -->|"call"| FUN_00821b40_callee
    FUN_00559760_callee["FUN_00559760"]
    FUN_0055a070 -->|"call"| FUN_00559760_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00443de0` | `—` | `0x443de0` |
| `FUN_005d3b40` | `—` | `0x5d3b40` |
| `FUN_00442060` | `—` | `0x442060` |
| `FUN_00562c90` | `—` | `0x562c90` |
| `FUN_0044aa50` | `—` | `0x44aa50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00559760` | `—` | `0x559760` | `0x55a08b` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55a090` | No | No |  |
| `FUN_00559760` | `—` | `0x559760` | `0x55a0a3` | No | No |  |

## Reference Graph

**Incoming:** 32 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x562d16` | FUN_00562c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489d73` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480d3d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480dda` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ee20` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4921a4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4921e6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44ae79` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443e80` | FUN_00443de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443ec2` | FUN_00443de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44230e` | FUN_00442060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3b60` | FUN_005d3b40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439117` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439157` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439194` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43919d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439937` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439947` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439953` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43995f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43996b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439977` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439983` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43998f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43999b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4399aa` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4399b6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4399c2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4399da` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4399e9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4399f8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439a07` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
