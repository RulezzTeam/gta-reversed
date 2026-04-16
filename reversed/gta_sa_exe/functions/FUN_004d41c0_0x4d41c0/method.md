# Function: `FUN_004d41c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d41c0` |
| **Signature** | `undefined FUN_004d41c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4d41c0\n0x4d41ca"]
    BB1["Block 1\n0x4d41e4\n0x4d41e9"]
    BB2["Block 2\n0x4d4224\n0x4d4235"]
    BB3["Block 3\n0x4d4237\n0x4d428d"]
    BB4["Block 4\n0x4d428e\n0x4d4294"]
    BB5["Block 5\n0x4d41eb\n0x4d41f0"]
    BB6["Block 6\n0x4d41f2\n0x4d421d"]
    BB7["Block 7\n0x4d41cc\n0x4d41da"]
    BB8["Block 8\n0x4d4222\n0x4d4223"]
    BB9["Block 9\n0x4d41dc\n0x4d41df"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d41c0 | 0x4d41ca | 0 | 2 |
| 1 | 0x4d41e4 | 0x4d41e9 | 1 | 2 |
| 2 | 0x4d4224 | 0x4d4235 | 1 | 2 |
| 3 | 0x4d4237 | 0x4d428d | 1 | 1 |
| 4 | 0x4d428e | 0x4d4294 | 2 | 0 |
| 5 | 0x4d41eb | 0x4d41f0 | 1 | 2 |
| 6 | 0x4d41f2 | 0x4d421d | 1 | 1 |
| 7 | 0x4d41cc | 0x4d41da | 1 | 2 |
| 8 | 0x4d4222 | 0x4d4223 | 3 | 0 |
| 9 | 0x4d41dc | 0x4d41df | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `iVar3` | local | 3 |
| `param_1` | param | 7 |
| `piVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4cf3e0, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4d40c0, 8) |
| call_arg | callee: (ram, 0x4cf760, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d40c0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cf5f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d41c0["FUN_004d41c0"]
    FUN_004d4610_caller["FUN_004d4610"]
    FUN_004d4610_caller --> FUN_004d41c0
    FUN_004ce130_caller["FUN_004ce130"]
    FUN_004ce130_caller --> FUN_004d41c0
    FUN_004d34f0_caller["FUN_004d34f0"]
    FUN_004d34f0_caller --> FUN_004d41c0
    FUN_004cea80_caller["FUN_004cea80"]
    FUN_004cea80_caller --> FUN_004d41c0
    FUN_004d4330_caller["FUN_004d4330"]
    FUN_004d4330_caller --> FUN_004d41c0
    FUN_006e3d10_caller["FUN_006e3d10"]
    FUN_006e3d10_caller --> FUN_004d41c0
    FUN_0064f860_caller["FUN_0064f860"]
    FUN_0064f860_caller --> FUN_004d41c0
    FUN_004d4410_caller["FUN_004d4410"]
    FUN_004d4410_caller --> FUN_004d41c0
    FUN_004ce0b0_caller["FUN_004ce0b0"]
    FUN_004ce0b0_caller --> FUN_004d41c0
    FUN_004cf8a0_caller["FUN_004cf8a0"]
    FUN_004cf8a0_caller --> FUN_004d41c0
    FUN_005e04b0_caller["FUN_005e04b0"]
    FUN_005e04b0_caller --> FUN_004d41c0
    FUN_004cf3e0_callee["FUN_004cf3e0"]
    FUN_004d41c0 -->|"call"| FUN_004cf3e0_callee
    FUN_004d40c0_callee["FUN_004d40c0"]
    FUN_004d41c0 -->|"call"| FUN_004d40c0_callee
    FUN_004cf760_callee["FUN_004cf760"]
    FUN_004d41c0 -->|"call"| FUN_004cf760_callee
    FUN_004d40c0_callee["FUN_004d40c0"]
    FUN_004d41c0 -->|"call"| FUN_004d40c0_callee
    FUN_004cf5f0_callee["FUN_004cf5f0"]
    FUN_004d41c0 -->|"call"| FUN_004cf5f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d4610` | `—` | `0x4d4610` |
| `FUN_004ce130` | `—` | `0x4ce130` |
| `FUN_004d34f0` | `—` | `0x4d34f0` |
| `FUN_004cea80` | `—` | `0x4cea80` |
| `FUN_004d4330` | `—` | `0x4d4330` |
| `FUN_006e3d10` | `—` | `0x6e3d10` |
| `FUN_0064f860` | `—` | `0x64f860` |
| `FUN_004d4410` | `—` | `0x4d4410` |
| `FUN_004ce0b0` | `—` | `0x4ce0b0` |
| `FUN_004cf8a0` | `—` | `0x4cf8a0` |
| `FUN_005e04b0` | `—` | `0x5e04b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004cf3e0` | `—` | `0x4cf3e0` | `0x4d41df` | No | No |  |
| `FUN_004d40c0` | `—` | `0x4d40c0` | `0x4d422e` | No | No |  |
| `FUN_004cf760` | `—` | `0x4cf760` | `0x4d4240` | No | No |  |
| `FUN_004d40c0` | `—` | `0x4d40c0` | `0x4d4288` | No | No |  |
| `FUN_004cf5f0` | `—` | `0x4cf5f0` | `0x4d4294` | No | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64f8ca` | FUN_0064f860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f945` | FUN_0064f860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f9db` | FUN_0064f860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64fa72` | FUN_0064f860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64fb08` | FUN_0064f860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce160` | FUN_004ce130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ceacb` | FUN_004cea80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d47de` | FUN_004d4610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3da3` | FUN_006e3d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4572` | FUN_004d4410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d45ec` | FUN_004d4410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cf8a5` | FUN_004cf8a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4393` | FUN_004d4330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d3550` | FUN_004d34f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e04c7` | FUN_005e04b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce0da` | FUN_004ce0b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
