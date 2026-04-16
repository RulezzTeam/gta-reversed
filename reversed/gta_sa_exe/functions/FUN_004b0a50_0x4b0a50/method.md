# Function: `FUN_004b0a50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b0a50` |
| **Signature** | `undefined FUN_004b0a50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4b0a50\n0x4b0a80"]
    BB1["Block 1\n0x4b0a82\n0x4b0a86"]
    BB2["Block 2\n0x4b0a88\n0x4b0a9d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b0a50 | 0x4b0a80 | 0 | 2 |
| 1 | 0x4b0a82 | 0x4b0a86 | 1 | 1 |
| 2 | 0x4b0a88 | 0x4b0a9d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 2 |
| `pvStack_c` | local | 3 |
| `uStack_4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004b0a50["FUN_004b0a50"]
    Unwind_00838456_caller["Unwind@00838456"]
    Unwind_00838456_caller --> FUN_004b0a50
    Unwind_0083753b_caller["Unwind@0083753b"]
    Unwind_0083753b_caller --> FUN_004b0a50
    Unwind_0083e7cb_caller["Unwind@0083e7cb"]
    Unwind_0083e7cb_caller --> FUN_004b0a50
    Unwind_008378bf_caller["Unwind@008378bf"]
    Unwind_008378bf_caller --> FUN_004b0a50
    Unwind_0083834b_caller["Unwind@0083834b"]
    Unwind_0083834b_caller --> FUN_004b0a50
    FUN_00600e20_caller["FUN_00600e20"]
    FUN_00600e20_caller --> FUN_004b0a50
    Unwind_0083735a_caller["Unwind@0083735a"]
    Unwind_0083735a_caller --> FUN_004b0a50
    FUN_006133f0_caller["FUN_006133f0"]
    FUN_006133f0_caller --> FUN_004b0a50
    FUN_00486300_caller["FUN_00486300"]
    FUN_00486300_caller --> FUN_004b0a50
    Unwind_008474db_caller["Unwind@008474db"]
    Unwind_008474db_caller --> FUN_004b0a50
    FUN_00465c20_caller["FUN_00465c20"]
    FUN_00465c20_caller --> FUN_004b0a50
    Unwind_0083783b_caller["Unwind@0083783b"]
    Unwind_0083783b_caller --> FUN_004b0a50
    FUN_00644b0d_caller["FUN_00644b0d"]
    FUN_00644b0d_caller --> FUN_004b0a50
    Unwind_0083ecbb_caller["Unwind@0083ecbb"]
    Unwind_0083ecbb_caller --> FUN_004b0a50
    Unwind_00837bfc_caller["Unwind@00837bfc"]
    Unwind_00837bfc_caller --> FUN_004b0a50
    Unwind_0083ee91_caller["Unwind@0083ee91"]
    Unwind_0083ee91_caller --> FUN_004b0a50
    Unwind_00838989_caller["Unwind@00838989"]
    Unwind_00838989_caller --> FUN_004b0a50
    None_callee[""]
    FUN_004b0a50 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@00838456` | `—` | `0x838456` |
| `Unwind@0083753b` | `—` | `0x83753b` |
| `Unwind@0083e7cb` | `—` | `0x83e7cb` |
| `Unwind@008378bf` | `—` | `0x8378bf` |
| `Unwind@0083834b` | `—` | `0x83834b` |
| `FUN_00600e20` | `—` | `0x600e20` |
| `Unwind@0083735a` | `—` | `0x83735a` |
| `FUN_006133f0` | `—` | `0x6133f0` |
| `FUN_00486300` | `—` | `0x486300` |
| `Unwind@008474db` | `—` | `0x8474db` |
| `FUN_00465c20` | `—` | `0x465c20` |
| `Unwind@0083783b` | `—` | `0x83783b` |
| `FUN_00644b0d` | `—` | `0x644b0d` |
| `Unwind@0083ecbb` | `—` | `0x83ecbb` |
| `Unwind@00837bfc` | `—` | `0x837bfc` |
| `Unwind@0083ee91` | `—` | `0x83ee91` |
| `Unwind@00838989` | `—` | `0x838989` |
| `FUN_01568e00` | `—` | `0x1568e00` |
| `FUN_004564f6` | `—` | `0x4564f6` |
| `Unwind@00837910` | `—` | `0x837910` |
| `FUN_0043ffd0` | `—` | `0x43ffd0` |
| `Unwind@008376b4` | `—` | `0x8376b4` |
| `Unwind@0083e7de` | `—` | `0x83e7de` |
| `Unwind@0083784e` | `—` | `0x83784e` |
| `Unwind@0083e780` | `—` | `0x83e780` |
| `Unwind@0084234e` | `—` | `0x84234e` |
| `Unwind@008443be` | `—` | `0x8443be` |
| `Unwind@00837861` | `—` | `0x837861` |
| `Unwind@0083779e` | `—` | `0x83779e` |
| `Unwind@0083cccb` | `—` | `0x83cccb` |
| `FUN_00601420` | `—` | `0x601420` |
| `Unwind@008379ab` | `—` | `0x8379ab` |
| `Unwind@0083ecdb` | `—` | `0x83ecdb` |
| `Unwind@0083cda1` | `—` | `0x83cda1` |
| `Unwind@0083764a` | `—` | `0x83764a` |
| `Unwind@0084233b` | `—` | `0x84233b` |
| `Unwind@00838962` | `—` | `0x838962` |
| `FUN_0056f8d0` | `—` | `0x56f8d0` |
| `FUN_0065e200` | `—` | `0x65e200` |
| `Unwind@008377c7` | `—` | `0x8377c7` |
| `FUN_004b6440` | `—` | `0x4b6440` |
| `Unwind@008378ac` | `—` | `0x8378ac` |
| `Unwind@0083e7f1` | `—` | `0x83e7f1` |
| `FUN_0060c840` | `—` | `0x60c840` |
| `FUN_00444817` | `—` | `0x444817` |
| `FUN_00644470` | `—` | `0x644470` |
| `Unwind@00837874` | `—` | `0x837874` |
| `Unwind@0083814c` | `—` | `0x83814c` |
| `Unwind@0083ee4e` | `—` | `0x83ee4e` |
| `FUN_0043b0f0` | `—` | `0x43b0f0` |
| `Unwind@008378f6` | `—` | `0x8378f6` |
| `FUN_0041da36` | `—` | `0x41da36` |
| `Unwind@00837d10` | `—` | `0x837d10` |
| `Unwind@00842377` | `—` | `0x842377` |
| `FUN_0060c1e7` | `—` | `0x60c1e7` |
| `Unwind@008389a2` | `—` | `0x8389a2` |
| `FUN_00461170` | `—` | `0x461170` |
| `FUN_00563d00` | `—` | `0x563d00` |
| `Unwind@008377b1` | `—` | `0x8377b1` |
| `Unwind@0083845e` | `—` | `0x83845e` |
| `Unwind@0083767f` | `—` | `0x83767f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b0a86` | Yes | No |  |

## Reference Graph

**Incoming:** 72 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6015b6` | FUN_00601420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837360` | Unwind@0083735a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83753e` | Unwind@0083753b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837650` | Unwind@0083764a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837685` | Unwind@0083767f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8376b7` | Unwind@008376b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8377a1` | Unwind@0083779e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8377b4` | Unwind@008377b1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8377ca` | Unwind@008377c7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837877` | Unwind@00837874 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83783e` | Unwind@0083783b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837851` | Unwind@0083784e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837864` | Unwind@00837861 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8378af` | Unwind@008378ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8378c2` | Unwind@008378bf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8378f9` | Unwind@008378f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837913` | Unwind@00837910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8379ae` | Unwind@008379ab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837c02` | Unwind@00837bfc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837d13` | Unwind@00837d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838152` | Unwind@0083814c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83834e` | Unwind@0083834b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838459` | Unwind@00838456 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838461` | Unwind@0083845e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838968` | Unwind@00838962 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83898f` | Unwind@00838989 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8389a8` | Unwind@008389a2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ccce` | Unwind@0083cccb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83cda4` | Unwind@0083cda1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e783` | Unwind@0083e780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e7ce` | Unwind@0083e7cb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e7e1` | Unwind@0083e7de | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e7f4` | Unwind@0083e7f1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ecbe` | Unwind@0083ecbb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ecde` | Unwind@0083ecdb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ee54` | Unwind@0083ee4e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ee94` | Unwind@0083ee91 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84233e` | Unwind@0084233b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x842351` | Unwind@0084234e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84237a` | Unwind@00842377 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8443c1` | Unwind@008443be | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8474de` | Unwind@008474db | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6139a9` | FUN_006133f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4618a2` | FUN_00461170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b6444` | FUN_004b6440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600ec1` | FUN_00600e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644752` | FUN_00644470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644af2` | FUN_00644470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644cf5` | FUN_00644b0d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65e58a` | FUN_0065e200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465e10` | FUN_00465c20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4452ea` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60cbdc` | FUN_0060c840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69407b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c345` | FUN_0060c1e7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486647` | FUN_00486300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e92a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471155` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491fd0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x492391` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4926dd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f4b2` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43c06a` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43be0f` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15690d1` | FUN_01568e00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444f7a` | FUN_00444817 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x563ef7` | FUN_00563d00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45676b` | FUN_004564f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440304` | FUN_0043ffd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44048e` | FUN_0043ffd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5705eb` | FUN_0056f8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4396aa` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
