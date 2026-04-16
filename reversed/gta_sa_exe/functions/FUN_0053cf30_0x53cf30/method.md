# Function: `FUN_0053cf30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53cf30` |
| **Signature** | `undefined FUN_0053cf30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x53cf30\n0x53cf3d"]
    BB1["Block 1\n0x53cf3d\n0x53cf3d"]
    BB2["Block 2\n0x53cf40\n0x53cf65"]
    BB3["Block 3\n0x53cf67\n0x53cf6b"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53cf30 | 0x53cf3d | 0 | 1 |
| 1 | 0x53cf3d | 0x53cf3d | 2 | 2 |
| 2 | 0x53cf40 | 0x53cf65 | 1 | 1 |
| 3 | 0x53cf67 | 0x53cf6b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 3 |
| `param_1` | param | 3 |
| `pcVar1` | local | 1 |
| `uVar3` | local | 1 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x823a0e, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0053cf30["FUN_0053cf30"]
    FUN_004e4170_caller["FUN_004e4170"]
    FUN_004e4170_caller --> FUN_0053cf30
    FUN_004ce3b0_caller["FUN_004ce3b0"]
    FUN_004ce3b0_caller --> FUN_0053cf30
    FUN_0156d000_caller["FUN_0156d000"]
    FUN_0156d000_caller --> FUN_0053cf30
    FUN_005a7970_caller["FUN_005a7970"]
    FUN_005a7970_caller --> FUN_0053cf30
    FUN_004e4270_caller["FUN_004e4270"]
    FUN_004e4270_caller --> FUN_0053cf30
    FUN_005e65a0_caller["FUN_005e65a0"]
    FUN_005e65a0_caller --> FUN_0053cf30
    FUN_004c5940_caller["FUN_004c5940"]
    FUN_004c5940_caller --> FUN_0053cf30
    FUN_004cf2d0_caller["FUN_004cf2d0"]
    FUN_004cf2d0_caller --> FUN_0053cf30
    FUN_005b3c60_caller["FUN_005b3c60"]
    FUN_005b3c60_caller --> FUN_0053cf30
    FUN_005b1ab0_caller["FUN_005b1ab0"]
    FUN_005b1ab0_caller --> FUN_0053cf30
    FUN_004d0c50_caller["FUN_004d0c50"]
    FUN_004d0c50_caller --> FUN_0053cf30
    FUN_01561a10_caller["FUN_01561a10"]
    FUN_01561a10_caller --> FUN_0053cf30
    FUN_005a6040_caller["FUN_005a6040"]
    FUN_005a6040_caller --> FUN_0053cf30
    FUN_005b3fb0_caller["FUN_005b3fb0"]
    FUN_005b3fb0_caller --> FUN_0053cf30
    FUN_00538440_caller["FUN_00538440"]
    FUN_00538440_caller --> FUN_0053cf30
    FUN_005a7959_caller["FUN_005a7959"]
    FUN_005a7959_caller --> FUN_0053cf30
    FUN_004aac90_caller["FUN_004aac90"]
    FUN_004aac90_caller --> FUN_0053cf30
    FUN_00823a0e_callee["FUN_00823a0e"]
    FUN_0053cf30 -->|"call"| FUN_00823a0e_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e4170` | `—` | `0x4e4170` |
| `FUN_004ce3b0` | `—` | `0x4ce3b0` |
| `FUN_0156d000` | `—` | `0x156d000` |
| `FUN_005a7970` | `—` | `0x5a7970` |
| `FUN_004e4270` | `—` | `0x4e4270` |
| `FUN_005e65a0` | `—` | `0x5e65a0` |
| `FUN_004c5940` | `—` | `0x4c5940` |
| `FUN_004cf2d0` | `—` | `0x4cf2d0` |
| `FUN_005b3c60` | `—` | `0x5b3c60` |
| `FUN_005b1ab0` | `—` | `0x5b1ab0` |
| `FUN_004d0c50` | `—` | `0x4d0c50` |
| `FUN_01561a10` | `—` | `0x1561a10` |
| `FUN_005a6040` | `—` | `0x5a6040` |
| `FUN_005b3fb0` | `—` | `0x5b3fb0` |
| `FUN_00538440` | `—` | `0x538440` |
| `FUN_005a7959` | `—` | `0x5a7959` |
| `FUN_004aac90` | `—` | `0x4aac90` |
| `FUN_004c5a20` | `—` | `0x4c5a20` |
| `FUN_005c05f0` | `—` | `0x5c05f0` |
| `FUN_004d6310` | `—` | `0x4d6310` |
| `FUN_005b40c0` | `—` | `0x5b40c0` |
| `FUN_0048b590` | `—` | `0x48b590` |
| `FUN_00731f20` | `—` | `0x731f20` |
| `FUN_005b4040` | `—` | `0x5b4040` |
| `FUN_005b05a0` | `—` | `0x5b05a0` |
| `FUN_004d6340` | `—` | `0x4d6340` |
| `FUN_004ce040` | `—` | `0x4ce040` |
| `FUN_005b6f30` | `—` | `0x5b6f30` |
| `FUN_00731850` | `—` | `0x731850` |
| `FUN_005b5000` | `—` | `0x5b5000` |
| `FUN_005b3de0` | `—` | `0x5b3de0` |
| `FUN_005a8080` | `—` | `0x5a8080` |
| `FUN_005324d0` | `—` | `0x5324d0` |
| `FUN_00409d10` | `—` | `0x409d10` |
| `FUN_0049b8d0` | `—` | `0x49b8d0` |
| `FUN_005a7920` | `—` | `0x5a7920` |
| `FUN_004d42f0` | `—` | `0x4d42f0` |
| `FUN_005a7b30` | `—` | `0x5a7b30` |
| `FUN_00731c80` | `—` | `0x731c80` |
| `FUN_0049b6a0` | `—` | `0x49b6a0` |
| `FUN_004d47f0` | `—` | `0x4d47f0` |
| `FUN_004c47e0` | `—` | `0x4c47e0` |
| `FUN_006a0000` | `—` | `0x6a0000` |
| `FUN_005b7420` | `—` | `0x5b7420` |
| `FUN_004d6870` | `—` | `0x4d6870` |
| `FUN_004a9360` | `—` | `0x4a9360` |
| `FUN_00734e50` | `—` | `0x734e50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00823a0e` | `—` | `0x823a0e` | `0x53cf44` | No | No |  |

## Reference Graph

**Incoming:** 94 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a9372` | FUN_004a9360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a0008` | FUN_006a0000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156d095` | FUN_0156d000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156d0c2` | FUN_0156d000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156d0f2` | FUN_0156d000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d42f6` | FUN_004d42f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d49e9` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cf2d8` | FUN_004cf2d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d0c58` | FUN_004d0c50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x538512` | FUN_00538440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5a26` | FUN_004c5a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5946` | FUN_004c5940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b50bc` | FUN_005b5000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5324ec` | FUN_005324d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a6084` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a619e` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a628a` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a62db` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a792e` | FUN_005a7920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731859` | FUN_00731850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731ca5` | FUN_00731c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e418e` | FUN_004e4170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a797c` | FUN_005a7970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7990` | FUN_005a7970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a79b2` | FUN_005a7970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b796` | FUN_0049b6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c069a` | FUN_005c05f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e42d4` | FUN_004e4270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e42ec` | FUN_004e4270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e42fd` | FUN_004e4270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e430e` | FUN_004e4270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e431f` | FUN_004e4270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e4330` | FUN_004e4270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e4341` | FUN_004e4270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e4352` | FUN_004e4270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e4363` | FUN_004e4270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e4378` | FUN_004e4270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e438d` | FUN_004e4270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e43a2` | FUN_004e4270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e43b7` | FUN_004e4270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e43cc` | FUN_004e4270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e43e1` | FUN_004e4270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3db0` | FUN_005b3c60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3f51` | FUN_005b3de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4847` | FUN_004c47e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3ff2` | FUN_005b3fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b408a` | FUN_005b4040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4147` | FUN_005b40c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6fe3` | FUN_005b6f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b74b6` | FUN_005b7420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7d0c` | FUN_005a7b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7d26` | FUN_005a7b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7d50` | FUN_005a7b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7d93` | FUN_005a7b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7dd3` | FUN_005a7b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7e04` | FUN_005a7b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7e37` | FUN_005a7b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1561a79` | FUN_01561a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0637` | FUN_005b05a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce4ab` | FUN_004ce3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d6883` | FUN_004d6870 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7959` | FUN_005a7959 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x409d2a` | FUN_00409d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x409e69` | FUN_00409d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734e70` | FUN_00734e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e69de` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e69fe` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731fa4` | FUN_00731f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49ba49` | FUN_0049b8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49babd` | FUN_0049b8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c80e` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d6326` | FUN_004d6310 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d634f` | FUN_004d6340 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1aca` | FUN_005b1ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471add` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a8092` | FUN_005a8080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a80a5` | FUN_005a8080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aac9e` | FUN_004aac90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aacaa` | FUN_004aac90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aacb6` | FUN_004aac90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aacc2` | FUN_004aac90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aacd0` | FUN_004aac90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aacde` | FUN_004aac90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aacec` | FUN_004aac90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aacfa` | FUN_004aac90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aad08` | FUN_004aac90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aad16` | FUN_004aac90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aad24` | FUN_004aac90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aad32` | FUN_004aac90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aad40` | FUN_004aac90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce04a` | FUN_004ce040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x406e38` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a008` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a01b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
