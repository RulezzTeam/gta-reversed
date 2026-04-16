# Function: `FUN_005e4280`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e4280` |
| **Signature** | `undefined FUN_005e4280(void)` |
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
    BB0["Block 0\n0x5e4280\n0x5e4293"]
    BB1["Block 1\n0x5e42e6\n0x5e42e9"]
    BB2["Block 2\n0x5e42eb\n0x5e4324"]
    BB3["Block 3\n0x5e4295\n0x5e429c"]
    BB4["Block 4\n0x5e429e\n0x5e42a3"]
    BB5["Block 5\n0x5e42a9\n0x5e42b9"]
    BB6["Block 6\n0x5e4347\n0x5e437e"]
    BB7["Block 7\n0x5e42bf\n0x5e42c4"]
    BB8["Block 8\n0x5e4327\n0x5e4344"]
    BB9["Block 9\n0x5e42c6\n0x5e42e3"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e4280 | 0x5e4293 | 0 | 2 |
| 1 | 0x5e42e6 | 0x5e42e9 | 1 | 2 |
| 2 | 0x5e42eb | 0x5e4324 | 1 | 0 |
| 3 | 0x5e4295 | 0x5e429c | 1 | 2 |
| 4 | 0x5e429e | 0x5e42a3 | 1 | 1 |
| 5 | 0x5e42a9 | 0x5e42b9 | 3 | 2 |
| 6 | 0x5e4347 | 0x5e437e | 1 | 0 |
| 7 | 0x5e42bf | 0x5e42c4 | 1 | 2 |
| 8 | 0x5e4327 | 0x5e4344 | 1 | 0 |
| 9 | 0x5e42c6 | 0x5e42e3 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | int |
| parameter | param_3 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x532b20, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x734a40, 8) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x59c890, 8) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7c51a0, 8) |
| call_arg | callee: (ram, 0x7c5120, 8) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005e4280["FUN_005e4280"]
    FUN_006178b0_caller["FUN_006178b0"]
    FUN_006178b0_caller --> FUN_005e4280
    FUN_00518500_caller["FUN_00518500"]
    FUN_00518500_caller --> FUN_005e4280
    FUN_0060b550_caller["FUN_0060b550"]
    FUN_0060b550_caller --> FUN_005e4280
    FUN_0061ed10_caller["FUN_0061ed10"]
    FUN_0061ed10_caller --> FUN_005e4280
    FUN_00628350_caller["FUN_00628350"]
    FUN_00628350_caller --> FUN_005e4280
    FUN_005e65a0_caller["FUN_005e65a0"]
    FUN_005e65a0_caller --> FUN_005e4280
    FUN_00520e65_caller["FUN_00520e65"]
    FUN_00520e65_caller --> FUN_005e4280
    FUN_00521500_caller["FUN_00521500"]
    FUN_00521500_caller --> FUN_005e4280
    FUN_0061eb10_caller["FUN_0061eb10"]
    FUN_0061eb10_caller --> FUN_005e4280
    FUN_0061e200_caller["FUN_0061e200"]
    FUN_0061e200_caller --> FUN_005e4280
    FUN_0073e800_caller["FUN_0073e800"]
    FUN_0073e800_caller --> FUN_005e4280
    FUN_00511b50_caller["FUN_00511b50"]
    FUN_00511b50_caller --> FUN_005e4280
    FUN_00658d20_caller["FUN_00658d20"]
    FUN_00658d20_caller --> FUN_005e4280
    FUN_00707ca0_caller["FUN_00707ca0"]
    FUN_00707ca0_caller --> FUN_005e4280
    FUN_0061bf20_caller["FUN_0061bf20"]
    FUN_0061bf20_caller --> FUN_005e4280
    FUN_00658af0_caller["FUN_00658af0"]
    FUN_00658af0_caller --> FUN_005e4280
    FUN_00707b40_caller["FUN_00707b40"]
    FUN_00707b40_caller --> FUN_005e4280
    FUN_00532b20_callee["FUN_00532b20"]
    FUN_005e4280 -->|"call"| FUN_00532b20_callee
    FUN_00734a40_callee["FUN_00734a40"]
    FUN_005e4280 -->|"call"| FUN_00734a40_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_005e4280 -->|"call"| FUN_0059c890_callee
    FUN_007c51a0_callee["FUN_007c51a0"]
    FUN_005e4280 -->|"call"| FUN_007c51a0_callee
    FUN_007c5120_callee["FUN_007c5120"]
    FUN_005e4280 -->|"call"| FUN_007c5120_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006178b0` | `—` | `0x6178b0` |
| `FUN_00518500` | `—` | `0x518500` |
| `FUN_0060b550` | `—` | `0x60b550` |
| `FUN_0061ed10` | `—` | `0x61ed10` |
| `FUN_00628350` | `—` | `0x628350` |
| `FUN_005e65a0` | `—` | `0x5e65a0` |
| `FUN_00520e65` | `—` | `0x520e65` |
| `FUN_00521500` | `—` | `0x521500` |
| `FUN_0061eb10` | `—` | `0x61eb10` |
| `FUN_0061e200` | `—` | `0x61e200` |
| `FUN_0073e800` | `—` | `0x73e800` |
| `FUN_00511b50` | `—` | `0x511b50` |
| `FUN_00658d20` | `—` | `0x658d20` |
| `FUN_00707ca0` | `—` | `0x707ca0` |
| `FUN_0061bf20` | `—` | `0x61bf20` |
| `FUN_00658af0` | `—` | `0x658af0` |
| `FUN_00707b40` | `—` | `0x707b40` |
| `FUN_004b3fc0` | `—` | `0x4b3fc0` |
| `FUN_00601e00` | `—` | `0x601e00` |
| `FUN_0061d6f0` | `—` | `0x61d6f0` |
| `FUN_004b3a60` | `—` | `0x4b3a60` |
| `FUN_0073c1f0` | `—` | `0x73c1f0` |
| `FUN_005e5380` | `—` | `0x5e5380` |
| `FUN_00519250` | `—` | `0x519250` |
| `FUN_0073fb10` | `—` | `0x73fb10` |
| `FUN_00512110` | `—` | `0x512110` |
| `FUN_005105c0` | `—` | `0x5105c0` |
| `FUN_0050eb70` | `—` | `0x50eb70` |
| `FUN_00517ea0` | `—` | `0x517ea0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00532b20` | `—` | `0x532b20` | `0x5e429e` | No | No |  |
| `FUN_00734a40` | `—` | `0x734a40` | `0x5e42ad` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x5e4303` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x5e434d` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x5e4355` | No | No |  |

## Reference Graph

**Incoming:** 43 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52127a` | FUN_00520e65 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x511c32` | FUN_00511b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5111df` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x511205` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5115fd` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x521edc` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5124a0` | FUN_00512110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5181fc` | FUN_00517ea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x519271` | FUN_00519250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b3b48` | FUN_004b3a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b4126` | FUN_004b3fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50eeb1` | FUN_0050eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x518561` | FUN_00518500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x518635` | FUN_00518500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x518bc8` | FUN_00518500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73fe57` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ea7e` | FUN_0073e800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73c308` | FUN_0073c1f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e53be` | FUN_005e5380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6178f0` | FUN_006178b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d778` | FUN_0061d6f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d918` | FUN_0061d6f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ebcc` | FUN_0061eb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ec08` | FUN_0061eb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x658b04` | FUN_00658af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x658b17` | FUN_00658af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61bf84` | FUN_0061bf20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601e44` | FUN_00601e00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60b56c` | FUN_0060b550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60b5c8` | FUN_0060b550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e679a` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e685f` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x707b54` | FUN_00707b40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e271` | FUN_0061e200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62acd2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61edfd` | FUN_0061ed10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6284c7` | FUN_00628350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x628588` | FUN_00628350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x658d36` | FUN_00658d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x658d46` | FUN_00658d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b90f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471dda` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x707cf1` | FUN_00707ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
