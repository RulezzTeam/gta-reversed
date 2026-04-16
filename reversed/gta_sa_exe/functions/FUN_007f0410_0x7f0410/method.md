# Function: `FUN_007f0410`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f0410` |
| **Signature** | `undefined FUN_007f0410(void)` |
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
    BB0["Block 0\n0x7f0410\n0x7f0432"]
    BB1["Block 1\n0x7f0436\n0x7f0442"]
    BB2["Block 2\n0x7f0434\n0x7f0435"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f0410 | 0x7f0432 | 0 | 2 |
| 1 | 0x7f0436 | 0x7f0442 | 1 | 0 |
| 2 | 0x7f0434 | 0x7f0435 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7f0360, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f0410["FUN_007f0410"]
    FUN_005372d0_caller["FUN_005372d0"]
    FUN_005372d0_caller --> FUN_007f0410
    FUN_00706460_caller["FUN_00706460"]
    FUN_00706460_caller --> FUN_007f0410
    FUN_004c8900_caller["FUN_004c8900"]
    FUN_004c8900_caller --> FUN_007f0410
    FUN_00705b60_caller["FUN_00705b60"]
    FUN_00705b60_caller --> FUN_007f0410
    FUN_004c8e60_caller["FUN_004c8e60"]
    FUN_004c8e60_caller --> FUN_007f0410
    FUN_00807970_caller["FUN_00807970"]
    FUN_00807970_caller --> FUN_007f0410
    FUN_004c4530_caller["FUN_004c4530"]
    FUN_004c4530_caller --> FUN_007f0410
    FUN_005bd600_caller["FUN_005bd600"]
    FUN_005bd600_caller --> FUN_007f0410
    FUN_005ba520_caller["FUN_005ba520"]
    FUN_005ba520_caller --> FUN_007f0410
    FUN_004c4923_caller["FUN_004c4923"]
    FUN_004c4923_caller --> FUN_007f0410
    FUN_006a8588_caller["FUN_006a8588"]
    FUN_006a8588_caller --> FUN_007f0410
    FUN_004c44d0_caller["FUN_004c44d0"]
    FUN_004c44d0_caller --> FUN_007f0410
    FUN_006feda0_caller["FUN_006feda0"]
    FUN_006feda0_caller --> FUN_007f0410
    FUN_005dd220_caller["FUN_005dd220"]
    FUN_005dd220_caller --> FUN_007f0410
    FUN_00722230_caller["FUN_00722230"]
    FUN_00722230_caller --> FUN_007f0410
    None_callee[""]
    FUN_007f0410 --->|"indirect"| None_callee
    FUN_007f0360_callee["FUN_007f0360"]
    FUN_007f0410 -->|"call"| FUN_007f0360_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005372d0` | `—` | `0x5372d0` |
| `FUN_00706460` | `—` | `0x706460` |
| `FUN_004c8900` | `—` | `0x4c8900` |
| `FUN_00705b60` | `—` | `0x705b60` |
| `FUN_004c8e60` | `—` | `0x4c8e60` |
| `FUN_00807970` | `—` | `0x807970` |
| `FUN_004c4530` | `—` | `0x4c4530` |
| `FUN_005bd600` | `—` | `0x5bd600` |
| `FUN_005ba520` | `—` | `0x5ba520` |
| `FUN_004c4923` | `—` | `0x4c4923` |
| `FUN_006a8588` | `—` | `0x6a8588` |
| `FUN_004c44d0` | `—` | `0x4c44d0` |
| `FUN_006feda0` | `—` | `0x6feda0` |
| `FUN_005dd220` | `—` | `0x5dd220` |
| `FUN_00722230` | `—` | `0x722230` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f0425` | Yes | No |  |
| `FUN_007f0360` | `—` | `0x7f0360` | `0x7f0437` | No | No |  |

## Reference Graph

**Incoming:** 23 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x537300` | FUN_005372d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705b7a` | FUN_00705b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7064ac` | FUN_00706460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7222a7` | FUN_00722230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x807a54` | FUN_00807970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff280` | FUN_006feda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd333` | FUN_005dd220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a8759` | FUN_006a8588 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4551` | FUN_004c4530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c492e` | FUN_004c4923 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9255` | FUN_004c8e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8930` | FUN_004c8900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5371bd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b39a9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c44f5` | FUN_004c44d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c497b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c49ac` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c96f5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9763` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f235a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd631` | FUN_005bd600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba5b4` | FUN_005ba520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba65f` | FUN_005ba520 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b24` | — | FUN_007f0410 | — | READ | Yes | Yes |
