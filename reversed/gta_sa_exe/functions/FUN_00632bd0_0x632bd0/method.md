# Function: `FUN_00632bd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x632bd0` |
| **Signature** | `undefined FUN_00632bd0(void)` |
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
    BB0["Block 0\n0x632bd0\n0x632bee"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x632bd0 | 0x632bee | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4015da, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00632bd0["FUN_00632bd0"]
    FUN_004bcc30_caller["FUN_004bcc30"]
    FUN_004bcc30_caller --> FUN_00632bd0
    FUN_0069d460_caller["FUN_0069d460"]
    FUN_0069d460_caller --> FUN_00632bd0
    FUN_00674140_caller["FUN_00674140"]
    FUN_00674140_caller --> FUN_00632bd0
    FUN_0046f1e0_caller["FUN_0046f1e0"]
    FUN_0046f1e0_caller --> FUN_00632bd0
    FUN_0069bca0_caller["FUN_0069bca0"]
    FUN_0069bca0_caller --> FUN_00632bd0
    FUN_00682630_caller["FUN_00682630"]
    FUN_00682630_caller --> FUN_00632bd0
    FUN_00676880_caller["FUN_00676880"]
    FUN_00676880_caller --> FUN_00632bd0
    FUN_006c69c0_caller["FUN_006c69c0"]
    FUN_006c69c0_caller --> FUN_00632bd0
    FUN_00486300_caller["FUN_00486300"]
    FUN_00486300_caller --> FUN_00632bd0
    FUN_0065b460_caller["FUN_0065b460"]
    FUN_0065b460_caller --> FUN_00632bd0
    FUN_004bd654_caller["FUN_004bd654"]
    FUN_004bd654_caller --> FUN_00632bd0
    FUN_00682440_caller["FUN_00682440"]
    FUN_00682440_caller --> FUN_00632bd0
    FUN_00665276_caller["FUN_00665276"]
    FUN_00665276_caller --> FUN_00632bd0
    FUN_00644b0d_caller["FUN_00644b0d"]
    FUN_00644b0d_caller --> FUN_00632bd0
    FUN_0043b0f0_caller["FUN_0043b0f0"]
    FUN_0043b0f0_caller --> FUN_00632bd0
    FUN_00683120_caller["FUN_00683120"]
    FUN_00683120_caller --> FUN_00632bd0
    FUN_004c0bd0_caller["FUN_004c0bd0"]
    FUN_004c0bd0_caller --> FUN_00632bd0
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_00632bd0 -->|"call"| FUN_0061a3b0_callee
    FUN_004015da_callee["FUN_004015da"]
    FUN_00632bd0 -->|"call"| FUN_004015da_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004bcc30` | `—` | `0x4bcc30` |
| `FUN_0069d460` | `—` | `0x69d460` |
| `FUN_00674140` | `—` | `0x674140` |
| `FUN_0046f1e0` | `—` | `0x46f1e0` |
| `FUN_0069bca0` | `—` | `0x69bca0` |
| `FUN_00682630` | `—` | `0x682630` |
| `FUN_00676880` | `—` | `0x676880` |
| `FUN_006c69c0` | `—` | `0x6c69c0` |
| `FUN_00486300` | `—` | `0x486300` |
| `FUN_0065b460` | `—` | `0x65b460` |
| `FUN_004bd654` | `—` | `0x4bd654` |
| `FUN_00682440` | `—` | `0x682440` |
| `FUN_00665276` | `—` | `0x665276` |
| `FUN_00644b0d` | `—` | `0x644b0d` |
| `FUN_0043b0f0` | `—` | `0x43b0f0` |
| `FUN_00683120` | `—` | `0x683120` |
| `FUN_004c0bd0` | `—` | `0x4c0bd0` |
| `FUN_005f6710` | `—` | `0x5f6710` |
| `FUN_004bb2e0` | `—` | `0x4bb2e0` |
| `FUN_00626ac0` | `—` | `0x626ac0` |
| `FUN_0065be80` | `—` | `0x65be80` |
| `FUN_0041da36` | `—` | `0x41da36` |
| `FUN_0069cc30` | `—` | `0x69cc30` |
| `FUN_0046b460` | `—` | `0x46b460` |
| `FUN_006f8170` | `—` | `0x6f8170` |
| `FUN_00496270` | `—` | `0x496270` |
| `FUN_004b9ff7` | `—` | `0x4b9ff7` |
| `FUN_005f9840` | `—` | `0x5f9840` |
| `FUN_0061b2f0` | `—` | `0x61b2f0` |
| `FUN_005f8900` | `—` | `0x5f8900` |
| `FUN_00673076` | `—` | `0x673076` |
| `FUN_005f90a0` | `—` | `0x5f90a0` |
| `FUN_00684380` | `—` | `0x684380` |
| `FUN_0069d170` | `—` | `0x69d170` |
| `FUN_006408d0` | `—` | `0x6408d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x632bd4` | No | No |  |
| `FUN_004015da` | `—` | `0x4015da` | `0x632bee` | No | No |  |

## Reference Graph

**Incoming:** 57 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bcd9f` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd24a` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd469` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd658` | FUN_004bd654 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba61d` | FUN_004b9ff7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1352` | FUN_004c0bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c235a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f8aca` | FUN_005f8900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f8d46` | FUN_005f8900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f8fd3` | FUN_005f8900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f91a6` | FUN_005f90a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f937c` | FUN_005f90a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bb40d` | FUN_004bb2e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bb4d6` | FUN_004bb2e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f989b` | FUN_005f9840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46f2b9` | FUN_0046f1e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496349` | FUN_00496270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f6746` | FUN_005f6710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b340` | FUN_0061b2f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6409f1` | FUN_006408d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644c3a` | FUN_00644b0d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b4fd` | FUN_0065b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65beec` | FUN_0065be80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x665349` | FUN_00665276 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x673147` | FUN_00673076 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x676c17` | FUN_00676880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x682477` | FUN_00682440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68266e` | FUN_00682630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x683157` | FUN_00683120 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6843b8` | FUN_00684380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69be68` | FUN_0069bca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c0e4` | FUN_0069bca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69cf46` | FUN_0069cc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d318` | FUN_0069d170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d796` | FUN_0069d460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46cb0c` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f8248` | FUN_005f8180 | — | DATA | No | Yes |
| `0x5ef227` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f7012` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f7118` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626b2f` | FUN_00626ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62baa7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62e752` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ea2c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6704fa` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6742f4` | FUN_00674140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c5a8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6bfb` | FUN_006c69c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f85ac` | FUN_006f8170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48653a` | FUN_00486300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4734c6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x492619` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f3c3` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8520e5` | — | — | DATA | No | Yes |
| `0x43bf98` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43bc34` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43bd3e` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
