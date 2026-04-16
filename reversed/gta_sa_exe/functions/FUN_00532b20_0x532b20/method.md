# Function: `FUN_00532b20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x532b20` |
| **Signature** | `undefined FUN_00532b20(void)` |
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
    BB0["Block 0\n0x532b20\n0x532b31"]
    BB1["Block 1\n0x532b33\n0x532b46"]
    BB2["Block 2\n0x532b63\n0x532b64"]
    BB3["Block 3\n0x532b4a\n0x532b4a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x532b20 | 0x532b31 | 0 | 2 |
| 1 | 0x532b33 | 0x532b46 | 1 | 2 |
| 2 | 0x532b63 | 0x532b64 | 2 | 0 |
| 3 | 0x532b4a | 0x532b4a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x734820, 8) |
| call_arg | callee: (ram, 0x7c7550, 8) |
| call_arg | callee: (ram, 0x401e1a, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00532b20["FUN_00532b20"]
    FUN_005e4880_caller["FUN_005e4880"]
    FUN_005e4880_caller --> FUN_00532b20
    FUN_005e65a0_caller["FUN_005e65a0"]
    FUN_005e65a0_caller --> FUN_00532b20
    FUN_006186d0_caller["FUN_006186d0"]
    FUN_006186d0_caller --> FUN_00532b20
    FUN_00520e65_caller["FUN_00520e65"]
    FUN_00520e65_caller --> FUN_00532b20
    FUN_00521500_caller["FUN_00521500"]
    FUN_00521500_caller --> FUN_00532b20
    FUN_005e4280_caller["FUN_005e4280"]
    FUN_005e4280_caller --> FUN_00532b20
    FUN_00511b50_caller["FUN_00511b50"]
    FUN_00511b50_caller --> FUN_00532b20
    FUN_005105c0_caller["FUN_005105c0"]
    FUN_005105c0_caller --> FUN_00532b20
    FUN_0061ab00_caller["FUN_0061ab00"]
    FUN_0061ab00_caller --> FUN_00532b20
    FUN_00403f00_caller["FUN_00403f00"]
    FUN_00403f00_caller --> FUN_00532b20
    FUN_0059ecd0_caller["FUN_0059ecd0"]
    FUN_0059ecd0_caller --> FUN_00532b20
    FUN_0059eeb7_caller["FUN_0059eeb7"]
    FUN_0059eeb7_caller --> FUN_00532b20
    FUN_005e01c0_caller["FUN_005e01c0"]
    FUN_005e01c0_caller --> FUN_00532b20
    FUN_005b14d0_caller["FUN_005b14d0"]
    FUN_005b14d0_caller --> FUN_00532b20
    FUN_00734820_callee["FUN_00734820"]
    FUN_00532b20 -->|"call"| FUN_00734820_callee
    FUN_007c7550_callee["FUN_007c7550"]
    FUN_00532b20 -->|"call"| FUN_007c7550_callee
    FUN_00401e1a_callee["FUN_00401e1a"]
    FUN_00532b20 -->|"call"| FUN_00401e1a_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e4880` | `—` | `0x5e4880` |
| `FUN_005e65a0` | `—` | `0x5e65a0` |
| `FUN_006186d0` | `—` | `0x6186d0` |
| `FUN_00520e65` | `—` | `0x520e65` |
| `FUN_00521500` | `—` | `0x521500` |
| `FUN_005e4280` | `—` | `0x5e4280` |
| `FUN_00511b50` | `—` | `0x511b50` |
| `FUN_005105c0` | `—` | `0x5105c0` |
| `FUN_0061ab00` | `—` | `0x61ab00` |
| `FUN_00403f00` | `—` | `0x403f00` |
| `FUN_0059ecd0` | `—` | `0x59ecd0` |
| `FUN_0059eeb7` | `—` | `0x59eeb7` |
| `FUN_005e01c0` | `—` | `0x5e01c0` |
| `FUN_005b14d0` | `—` | `0x5b14d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00734820` | `—` | `0x734820` | `0x532b27` | No | No |  |
| `FUN_007c7550` | `—` | `0x7c7550` | `0x532b37` | No | No |  |
| `FUN_00401e1a` | `—` | `0x401e1a` | `0x532b4a` | No | No |  |

## Reference Graph

**Incoming:** 20 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52126a` | FUN_00520e65 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e429e` | FUN_005e4280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e49ef` | FUN_005e4880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x511c1e` | FUN_00511b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x511189` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5115d1` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x521c85` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e01de` | FUN_005e01c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ed0a` | FUN_0059ecd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ee63` | FUN_0059ecd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59eefc` | FUN_0059eeb7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ab0d` | FUN_0061ab00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6664` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x403f19` | FUN_00403f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59fed6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1c03` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1f31` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60f5c1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61871a` | FUN_006186d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b16c5` | FUN_005b14d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
