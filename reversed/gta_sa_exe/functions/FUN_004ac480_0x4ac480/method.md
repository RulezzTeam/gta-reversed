# Function: `FUN_004ac480`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ac480` |
| **Signature** | `undefined FUN_004ac480(void)` |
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
    BB0["Block 0\n0x4ac481\n0x4ac481"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ac481 | 0x4ac481 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x402129, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ac480["FUN_004ac480"]
    FUN_006008a0_caller["FUN_006008a0"]
    FUN_006008a0_caller --> FUN_004ac480
    Unwind_00839fe8_caller["Unwind@00839fe8"]
    Unwind_00839fe8_caller --> FUN_004ac480
    Unwind_00839c20_caller["Unwind@00839c20"]
    Unwind_00839c20_caller --> FUN_004ac480
    Unwind_00839ba0_caller["Unwind@00839ba0"]
    Unwind_00839ba0_caller --> FUN_004ac480
    Unwind_00839be0_caller["Unwind@00839be0"]
    Unwind_00839be0_caller --> FUN_004ac480
    Unwind_00839cc0_caller["Unwind@00839cc0"]
    Unwind_00839cc0_caller --> FUN_004ac480
    Unwind_00839ac0_caller["Unwind@00839ac0"]
    Unwind_00839ac0_caller --> FUN_004ac480
    Unwind_00839fc0_caller["Unwind@00839fc0"]
    Unwind_00839fc0_caller --> FUN_004ac480
    Unwind_00838570_caller["Unwind@00838570"]
    Unwind_00838570_caller --> FUN_004ac480
    Unwind_00839940_caller["Unwind@00839940"]
    Unwind_00839940_caller --> FUN_004ac480
    Unwind_00839e40_caller["Unwind@00839e40"]
    Unwind_00839e40_caller --> FUN_004ac480
    Unwind_00839bc0_caller["Unwind@00839bc0"]
    Unwind_00839bc0_caller --> FUN_004ac480
    Unwind_00839c60_caller["Unwind@00839c60"]
    Unwind_00839c60_caller --> FUN_004ac480
    Unwind_00839ec0_caller["Unwind@00839ec0"]
    Unwind_00839ec0_caller --> FUN_004ac480
    Unwind_00839ee0_caller["Unwind@00839ee0"]
    Unwind_00839ee0_caller --> FUN_004ac480
    Unwind_00839c00_caller["Unwind@00839c00"]
    Unwind_00839c00_caller --> FUN_004ac480
    Unwind_00839d40_caller["Unwind@00839d40"]
    Unwind_00839d40_caller --> FUN_004ac480
    FUN_00402129_callee["FUN_00402129"]
    FUN_004ac480 -->|"call"| FUN_00402129_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006008a0` | `—` | `0x6008a0` |
| `Unwind@00839fe8` | `—` | `0x839fe8` |
| `Unwind@00839c20` | `—` | `0x839c20` |
| `Unwind@00839ba0` | `—` | `0x839ba0` |
| `Unwind@00839be0` | `—` | `0x839be0` |
| `Unwind@00839cc0` | `—` | `0x839cc0` |
| `Unwind@00839ac0` | `—` | `0x839ac0` |
| `Unwind@00839fc0` | `—` | `0x839fc0` |
| `Unwind@00838570` | `—` | `0x838570` |
| `Unwind@00839940` | `—` | `0x839940` |
| `Unwind@00839e40` | `—` | `0x839e40` |
| `Unwind@00839bc0` | `—` | `0x839bc0` |
| `Unwind@00839c60` | `—` | `0x839c60` |
| `Unwind@00839ec0` | `—` | `0x839ec0` |
| `Unwind@00839ee0` | `—` | `0x839ee0` |
| `Unwind@00839c00` | `—` | `0x839c00` |
| `Unwind@00839d40` | `—` | `0x839d40` |
| `Unwind@0083a2b0` | `—` | `0x83a2b0` |
| `Unwind@00839f20` | `—` | `0x839f20` |
| `thunk_FUN_004ac480` | `—` | `0x5ff466` |
| `Unwind@00839fa0` | `—` | `0x839fa0` |
| `Unwind@0083d8c0` | `—` | `0x83d8c0` |
| `Unwind@00839960` | `—` | `0x839960` |
| `Unwind@00839ce0` | `—` | `0x839ce0` |
| `Unwind@0083a2d0` | `—` | `0x83a2d0` |
| `Unwind@00839c40` | `—` | `0x839c40` |
| `FUN_005ff6a0` | `—` | `0x5ff6a0` |
| `Unwind@00839f00` | `—` | `0x839f00` |
| `FUN_005ff520` | `—` | `0x5ff520` |
| `FUN_0048e227` | `—` | `0x48e227` |
| `Unwind@0083a150` | `—` | `0x83a150` |
| `Unwind@0083d800` | `—` | `0x83d800` |
| `Unwind@0083a190` | `—` | `0x83a190` |
| `Unwind@00839b80` | `—` | `0x839b80` |
| `Unwind@0083a070` | `—` | `0x83a070` |
| `FUN_005ff5e0` | `—` | `0x5ff5e0` |
| `FUN_004b83c0` | `—` | `0x4b83c0` |
| `Unwind@00838550` | `—` | `0x838550` |
| `Unwind@00839d60` | `—` | `0x839d60` |
| `Unwind@0083a090` | `—` | `0x83a090` |
| `Unwind@00839e60` | `—` | `0x839e60` |
| `Unwind@00839ff8` | `—` | `0x839ff8` |
| `Unwind@0083a130` | `—` | `0x83a130` |
| `Unwind@0083a170` | `—` | `0x83a170` |
| `Unwind@00839b20` | `—` | `0x839b20` |
| `Unwind@0083a310` | `—` | `0x83a310` |
| `Unwind@00839aa0` | `—` | `0x839aa0` |
| `Unwind@00839ae0` | `—` | `0x839ae0` |
| `Unwind@00839b00` | `—` | `0x839b00` |
| `Unwind@0083a290` | `—` | `0x83a290` |
| `Unwind@0083a1f0` | `—` | `0x83a1f0` |
| `Unwind@0083a210` | `—` | `0x83a210` |
| `Unwind@00839a80` | `—` | `0x839a80` |
| `FUN_005dea00` | `—` | `0x5dea00` |
| `Unwind@0083a270` | `—` | `0x83a270` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00402129` | `—` | `0x402129` | `0x4ac481` | No | No |  |

## Reference Graph

**Incoming:** 57 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48e265` | FUN_0048e227 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dea45` | FUN_005dea00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838553` | Unwind@00838550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838573` | Unwind@00838570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839943` | Unwind@00839940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839963` | Unwind@00839960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839a83` | Unwind@00839a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839aa3` | Unwind@00839aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839ac3` | Unwind@00839ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839ae3` | Unwind@00839ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839b03` | Unwind@00839b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839b23` | Unwind@00839b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839b83` | Unwind@00839b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839ba3` | Unwind@00839ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839bc3` | Unwind@00839bc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839be3` | Unwind@00839be0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839c03` | Unwind@00839c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839c23` | Unwind@00839c20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839c43` | Unwind@00839c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839c63` | Unwind@00839c60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839cc3` | Unwind@00839cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839ce3` | Unwind@00839ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839d43` | Unwind@00839d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839d63` | Unwind@00839d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839e43` | Unwind@00839e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839e63` | Unwind@00839e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839ec3` | Unwind@00839ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839ee3` | Unwind@00839ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839f03` | Unwind@00839f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839f23` | Unwind@00839f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839fa3` | Unwind@00839fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839fc3` | Unwind@00839fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839feb` | Unwind@00839fe8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839ffb` | Unwind@00839ff8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a073` | Unwind@0083a070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a093` | Unwind@0083a090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a133` | Unwind@0083a130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a153` | Unwind@0083a150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a173` | Unwind@0083a170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a193` | Unwind@0083a190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a1f3` | Unwind@0083a1f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a213` | Unwind@0083a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a273` | Unwind@0083a270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a293` | Unwind@0083a290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a2b3` | Unwind@0083a2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a2d3` | Unwind@0083a2d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a313` | Unwind@0083a310 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d803` | Unwind@0083d800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d8c3` | Unwind@0083d8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff526` | FUN_005ff520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff466` | thunk_FUN_004ac480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff6a6` | FUN_005ff6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff5e6` | FUN_005ff5e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600a3e` | FUN_006008a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600afa` | FUN_006008a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b83c6` | FUN_004b83c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b5671` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
