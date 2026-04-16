# Function: `FUN_00681b60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x681b60` |
| **Signature** | `undefined FUN_00681b60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x681b60\n0x681b73"]
    BB1["Block 1\n0x681b75\n0x681b77"]
    BB2["Block 2\n0x681b79\n0x681b7d"]
    BB3["Block 3\n0x681b7f\n0x681b91"]
    BB4["Block 4\n0x681b93\n0x681b9e"]
    BB5["Block 5\n0x681ba0\n0x681ba9"]
    BB6["Block 6\n0x681bab\n0x681bb1"]
    BB7["Block 7\n0x681bb3\n0x681bb7"]
    BB8["Block 8\n0x681bb9\n0x681bb9"]
    BB9["Block 9\n0x681bc1\n0x681bc4"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x681b60 | 0x681b73 | 0 | 2 |
| 1 | 0x681b75 | 0x681b77 | 1 | 2 |
| 2 | 0x681b79 | 0x681b7d | 1 | 1 |
| 3 | 0x681b7f | 0x681b91 | 2 | 2 |
| 4 | 0x681b93 | 0x681b9e | 2 | 2 |
| 5 | 0x681ba0 | 0x681ba9 | 1 | 2 |
| 6 | 0x681bab | 0x681bb1 | 1 | 2 |
| 7 | 0x681bb3 | 0x681bb7 | 1 | 1 |
| 8 | 0x681bb9 | 0x681bb9 | 2 | 1 |
| 9 | 0x681bc1 | 0x681bc4 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar3` | local | 1 |
| `piVar4` | local | 5 |
| `puVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x681a30, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00681b60["FUN_00681b60"]
    FUN_006860b4_caller["FUN_006860b4"]
    FUN_006860b4_caller --> FUN_00681b60
    FUN_0065ffe0_caller["FUN_0065ffe0"]
    FUN_0065ffe0_caller --> FUN_00681b60
    FUN_004bc600_caller["FUN_004bc600"]
    FUN_004bc600_caller --> FUN_00681b60
    FUN_006859a0_caller["FUN_006859a0"]
    FUN_006859a0_caller --> FUN_00681b60
    FUN_00601230_caller["FUN_00601230"]
    FUN_00601230_caller --> FUN_00681b60
    FUN_00663e93_caller["FUN_00663e93"]
    FUN_00663e93_caller --> FUN_00681b60
    FUN_0060cd20_caller["FUN_0060cd20"]
    FUN_0060cd20_caller --> FUN_00681b60
    FUN_005e4390_caller["FUN_005e4390"]
    FUN_005e4390_caller --> FUN_00681b60
    FUN_006330b0_caller["FUN_006330b0"]
    FUN_006330b0_caller --> FUN_00681b60
    FUN_00601640_caller["FUN_00601640"]
    FUN_00601640_caller --> FUN_00681b60
    FUN_00618b66_caller["FUN_00618b66"]
    FUN_00618b66_caller --> FUN_00681b60
    FUN_00614720_caller["FUN_00614720"]
    FUN_00614720_caller --> FUN_00681b60
    FUN_00618970_caller["FUN_00618970"]
    FUN_00618970_caller --> FUN_00681b60
    FUN_005e8030_caller["FUN_005e8030"]
    FUN_005e8030_caller --> FUN_00681b60
    FUN_0156b440_caller["FUN_0156b440"]
    FUN_0156b440_caller --> FUN_00681b60
    FUN_00691320_caller["FUN_00691320"]
    FUN_00691320_caller --> FUN_00681b60
    FUN_00601420_caller["FUN_00601420"]
    FUN_00601420_caller --> FUN_00681b60
    None_callee[""]
    FUN_00681b60 --->|"indirect"| None_callee
    FUN_00681a30_callee["FUN_00681a30"]
    FUN_00681b60 -->|"call"| FUN_00681a30_callee
    None_callee[""]
    FUN_00681b60 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00681b60 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00681b60 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006860b4` | `—` | `0x6860b4` |
| `FUN_0065ffe0` | `—` | `0x65ffe0` |
| `FUN_004bc600` | `—` | `0x4bc600` |
| `FUN_006859a0` | `—` | `0x6859a0` |
| `FUN_00601230` | `—` | `0x601230` |
| `FUN_00663e93` | `—` | `0x663e93` |
| `FUN_0060cd20` | `—` | `0x60cd20` |
| `FUN_005e4390` | `—` | `0x5e4390` |
| `FUN_006330b0` | `—` | `0x6330b0` |
| `FUN_00601640` | `—` | `0x601640` |
| `FUN_00618b66` | `—` | `0x618b66` |
| `FUN_00614720` | `—` | `0x614720` |
| `FUN_00618970` | `—` | `0x618970` |
| `FUN_005e8030` | `—` | `0x5e8030` |
| `FUN_0156b440` | `—` | `0x156b440` |
| `FUN_00691320` | `—` | `0x691320` |
| `FUN_00601420` | `—` | `0x601420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x681b7d` | Yes | No |  |
| `FUN_00681a30` | `—` | `0x681a30` | `0x681b86` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x681b99` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x681ba4` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x681bb7` | Yes | No |  |

## Reference Graph

**Incoming:** 44 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60160d` | FUN_00601420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bc692` | FUN_004bc600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bc6a5` | FUN_004bc600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bc6b7` | FUN_004bc600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618a02` | FUN_00618970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e84f6` | FUN_005e8030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e44d6` | FUN_005e4390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60ceaa` | FUN_0060cd20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6017eb` | FUN_00601640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601808` | FUN_00601640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6012f4` | FUN_00601230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6158fb` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660219` | FUN_0065ffe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68612a` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686f4c` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69136e` | FUN_00691320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6863ca` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686549` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61fa9a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62537d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62a18d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618bde` | FUN_00618b66 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f7e9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f8a7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x633192` | FUN_006330b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65cbc9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660840` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6609c6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661682` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6629d1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x663388` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x663413` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x663b50` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x663ea4` | FUN_00663e93 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x668bc9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66c195` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66de70` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691d31` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694d75` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156b646` | FUN_0156b440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49006d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46a42a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46a44a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48e73a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
