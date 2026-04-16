# Function: `thunk_FUN_004038a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a4940` |
| **Signature** | `undefined thunk_FUN_004038a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_004038a0` @ `0x4038a0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4a4941\n0x4a4941"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a4941 | 0x4a4941 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4038a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_004038a0["thunk_FUN_004038a0"]
    Unwind_008390b0_caller["Unwind@008390b0"]
    Unwind_008390b0_caller --> thunk_FUN_004038a0
    Unwind_00839470_caller["Unwind@00839470"]
    Unwind_00839470_caller --> thunk_FUN_004038a0
    Unwind_00838ed0_caller["Unwind@00838ed0"]
    Unwind_00838ed0_caller --> thunk_FUN_004038a0
    Unwind_00839370_caller["Unwind@00839370"]
    Unwind_00839370_caller --> thunk_FUN_004038a0
    Unwind_008393f0_caller["Unwind@008393f0"]
    Unwind_008393f0_caller --> thunk_FUN_004038a0
    Unwind_00839670_caller["Unwind@00839670"]
    Unwind_00839670_caller --> thunk_FUN_004038a0
    Unwind_00839310_caller["Unwind@00839310"]
    Unwind_00839310_caller --> thunk_FUN_004038a0
    Unwind_00839070_caller["Unwind@00839070"]
    Unwind_00839070_caller --> thunk_FUN_004038a0
    Unwind_00839390_caller["Unwind@00839390"]
    Unwind_00839390_caller --> thunk_FUN_004038a0
    Unwind_00838f70_caller["Unwind@00838f70"]
    Unwind_00838f70_caller --> thunk_FUN_004038a0
    Unwind_008392d0_caller["Unwind@008392d0"]
    Unwind_008392d0_caller --> thunk_FUN_004038a0
    Unwind_008390d0_caller["Unwind@008390d0"]
    Unwind_008390d0_caller --> thunk_FUN_004038a0
    Unwind_00839190_caller["Unwind@00839190"]
    Unwind_00839190_caller --> thunk_FUN_004038a0
    Unwind_008395d0_caller["Unwind@008395d0"]
    Unwind_008395d0_caller --> thunk_FUN_004038a0
    Unwind_008392b0_caller["Unwind@008392b0"]
    Unwind_008392b0_caller --> thunk_FUN_004038a0
    Unwind_00838f90_caller["Unwind@00838f90"]
    Unwind_00838f90_caller --> thunk_FUN_004038a0
    Unwind_00838ff0_caller["Unwind@00838ff0"]
    Unwind_00838ff0_caller --> thunk_FUN_004038a0
    FUN_004038a0_callee["FUN_004038a0"]
    thunk_FUN_004038a0 -->|"call"| FUN_004038a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@008390b0` | `—` | `0x8390b0` |
| `Unwind@00839470` | `—` | `0x839470` |
| `Unwind@00838ed0` | `—` | `0x838ed0` |
| `Unwind@00839370` | `—` | `0x839370` |
| `Unwind@008393f0` | `—` | `0x8393f0` |
| `Unwind@00839670` | `—` | `0x839670` |
| `Unwind@00839310` | `—` | `0x839310` |
| `Unwind@00839070` | `—` | `0x839070` |
| `Unwind@00839390` | `—` | `0x839390` |
| `Unwind@00838f70` | `—` | `0x838f70` |
| `Unwind@008392d0` | `—` | `0x8392d0` |
| `Unwind@008390d0` | `—` | `0x8390d0` |
| `Unwind@00839190` | `—` | `0x839190` |
| `Unwind@008395d0` | `—` | `0x8395d0` |
| `Unwind@008392b0` | `—` | `0x8392b0` |
| `Unwind@00838f90` | `—` | `0x838f90` |
| `Unwind@00838ff0` | `—` | `0x838ff0` |
| `Unwind@00839430` | `—` | `0x839430` |
| `Unwind@00839690` | `—` | `0x839690` |
| `Unwind@00839170` | `—` | `0x839170` |
| `Unwind@00838eb0` | `—` | `0x838eb0` |
| `Unwind@00839650` | `—` | `0x839650` |
| `Unwind@008390f0` | `—` | `0x8390f0` |
| `Unwind@00839210` | `—` | `0x839210` |
| `Unwind@00839350` | `—` | `0x839350` |
| `Unwind@00839610` | `—` | `0x839610` |
| `Unwind@00839510` | `—` | `0x839510` |
| `Unwind@00838f10` | `—` | `0x838f10` |
| `Unwind@008393b0` | `—` | `0x8393b0` |
| `Unwind@008395b0` | `—` | `0x8395b0` |
| `Unwind@008392f0` | `—` | `0x8392f0` |
| `Unwind@00839250` | `—` | `0x839250` |
| `Unwind@00839050` | `—` | `0x839050` |
| `Unwind@00838fb0` | `—` | `0x838fb0` |
| `Unwind@00839110` | `—` | `0x839110` |
| `Unwind@00839570` | `—` | `0x839570` |
| `Unwind@00839090` | `—` | `0x839090` |
| `Unwind@00839030` | `—` | `0x839030` |
| `Unwind@00839450` | `—` | `0x839450` |
| `Unwind@008393d0` | `—` | `0x8393d0` |
| `Unwind@008391d0` | `—` | `0x8391d0` |
| `Unwind@00839630` | `—` | `0x839630` |
| `Unwind@00838fd0` | `—` | `0x838fd0` |
| `Unwind@00839590` | `—` | `0x839590` |
| `Unwind@00838f50` | `—` | `0x838f50` |
| `Unwind@008391f0` | `—` | `0x8391f0` |
| `Unwind@00839270` | `—` | `0x839270` |
| `Unwind@00839290` | `—` | `0x839290` |
| `Unwind@00838f30` | `—` | `0x838f30` |
| `Unwind@00839490` | `—` | `0x839490` |
| `Unwind@00839130` | `—` | `0x839130` |
| `Unwind@00838ef0` | `—` | `0x838ef0` |
| `Unwind@00839230` | `—` | `0x839230` |
| `Unwind@008395f0` | `—` | `0x8395f0` |
| `Unwind@00839550` | `—` | `0x839550` |
| `Unwind@00839150` | `—` | `0x839150` |
| `Unwind@008394d0` | `—` | `0x8394d0` |
| `Unwind@00839530` | `—` | `0x839530` |
| `Unwind@00839010` | `—` | `0x839010` |
| `Unwind@008391b0` | `—` | `0x8391b0` |
| `Unwind@00839410` | `—` | `0x839410` |
| `Unwind@008394f0` | `—` | `0x8394f0` |
| `Unwind@00839330` | `—` | `0x839330` |
| `Unwind@008394b0` | `—` | `0x8394b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004038a0` | `—` | `0x4038a0` | `0x4a4941` | No | No |  |

## Reference Graph

**Incoming:** 64 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x838eb3` | Unwind@00838eb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838ed3` | Unwind@00838ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838ef3` | Unwind@00838ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838f13` | Unwind@00838f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838f33` | Unwind@00838f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838f53` | Unwind@00838f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838f73` | Unwind@00838f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838f93` | Unwind@00838f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838fb3` | Unwind@00838fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838fd3` | Unwind@00838fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838ff3` | Unwind@00838ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839013` | Unwind@00839010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839033` | Unwind@00839030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839053` | Unwind@00839050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839073` | Unwind@00839070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839093` | Unwind@00839090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8390b3` | Unwind@008390b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8390d3` | Unwind@008390d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8390f3` | Unwind@008390f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839113` | Unwind@00839110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839133` | Unwind@00839130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839153` | Unwind@00839150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839173` | Unwind@00839170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839193` | Unwind@00839190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8391b3` | Unwind@008391b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8391d3` | Unwind@008391d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8391f3` | Unwind@008391f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839213` | Unwind@00839210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839233` | Unwind@00839230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839253` | Unwind@00839250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839273` | Unwind@00839270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839293` | Unwind@00839290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8392b3` | Unwind@008392b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8392d3` | Unwind@008392d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8392f3` | Unwind@008392f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839313` | Unwind@00839310 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839333` | Unwind@00839330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839353` | Unwind@00839350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839373` | Unwind@00839370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839393` | Unwind@00839390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8393b3` | Unwind@008393b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8393d3` | Unwind@008393d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8393f3` | Unwind@008393f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839413` | Unwind@00839410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839433` | Unwind@00839430 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839453` | Unwind@00839450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839473` | Unwind@00839470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839493` | Unwind@00839490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8394b3` | Unwind@008394b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8394d3` | Unwind@008394d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8394f3` | Unwind@008394f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839513` | Unwind@00839510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839533` | Unwind@00839530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839553` | Unwind@00839550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839573` | Unwind@00839570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839593` | Unwind@00839590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8395b3` | Unwind@008395b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8395d3` | Unwind@008395d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8395f3` | Unwind@008395f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839613` | Unwind@00839610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839633` | Unwind@00839630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839653` | Unwind@00839650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839673` | Unwind@00839670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839693` | Unwind@00839690 | — | UNCONDITIONAL_CALL | Yes | Yes |
