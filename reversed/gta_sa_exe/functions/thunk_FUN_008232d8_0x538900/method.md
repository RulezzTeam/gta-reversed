# Function: `thunk_FUN_008232d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x538900` |
| **Signature** | `undefined thunk_FUN_008232d8(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_008232d8` @ `0x8232d8` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x538900\n0x8232ea"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x538900 | 0x8232ea | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char * |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82327c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_008232d8["thunk_FUN_008232d8"]
    FUN_005b9030_caller["FUN_005b9030"]
    FUN_005b9030_caller --> thunk_FUN_008232d8
    FUN_005bbac0_caller["FUN_005bbac0"]
    FUN_005bbac0_caller --> thunk_FUN_008232d8
    FUN_00532350_caller["FUN_00532350"]
    FUN_00532350_caller --> thunk_FUN_008232d8
    FUN_0055f2b0_caller["FUN_0055f2b0"]
    FUN_0055f2b0_caller --> thunk_FUN_008232d8
    FUN_007187c0_caller["FUN_007187c0"]
    FUN_007187c0_caller --> thunk_FUN_008232d8
    FUN_0057d731_caller["FUN_0057d731"]
    FUN_0057d731_caller --> thunk_FUN_008232d8
    FUN_0056d070_caller["FUN_0056d070"]
    FUN_0056d070_caller --> thunk_FUN_008232d8
    FUN_005b6890_caller["FUN_005b6890"]
    FUN_005b6890_caller --> thunk_FUN_008232d8
    FUN_004e0bd0_caller["FUN_004e0bd0"]
    FUN_004e0bd0_caller --> thunk_FUN_008232d8
    FUN_005b9c60_caller["FUN_005b9c60"]
    FUN_005b9c60_caller --> thunk_FUN_008232d8
    FUN_005ba060_caller["FUN_005ba060"]
    FUN_005ba060_caller --> thunk_FUN_008232d8
    FUN_0057c8f0_caller["FUN_0057c8f0"]
    FUN_0057c8f0_caller --> thunk_FUN_008232d8
    FUN_0055d0e0_caller["FUN_0055d0e0"]
    FUN_0055d0e0_caller --> thunk_FUN_008232d8
    FUN_005b6170_caller["FUN_005b6170"]
    FUN_005b6170_caller --> thunk_FUN_008232d8
    FUN_0069f9a0_caller["FUN_0069f9a0"]
    FUN_0069f9a0_caller --> thunk_FUN_008232d8
    FUN_00460500_caller["FUN_00460500"]
    FUN_00460500_caller --> thunk_FUN_008232d8
    FUN_005bcfe0_caller["FUN_005bcfe0"]
    FUN_005bcfe0_caller --> thunk_FUN_008232d8
    __fsopen_callee["__fsopen"]
    thunk_FUN_008232d8 -->|"call"| __fsopen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b9030` | `—` | `0x5b9030` |
| `FUN_005bbac0` | `—` | `0x5bbac0` |
| `FUN_00532350` | `—` | `0x532350` |
| `FUN_0055f2b0` | `—` | `0x55f2b0` |
| `FUN_007187c0` | `—` | `0x7187c0` |
| `FUN_0057d731` | `—` | `0x57d731` |
| `FUN_0056d070` | `—` | `0x56d070` |
| `FUN_005b6890` | `—` | `0x5b6890` |
| `FUN_004e0bd0` | `—` | `0x4e0bd0` |
| `FUN_005b9c60` | `—` | `0x5b9c60` |
| `FUN_005ba060` | `—` | `0x5ba060` |
| `FUN_0057c8f0` | `—` | `0x57c8f0` |
| `FUN_0055d0e0` | `—` | `0x55d0e0` |
| `FUN_005b6170` | `—` | `0x5b6170` |
| `FUN_0069f9a0` | `—` | `0x69f9a0` |
| `FUN_00460500` | `—` | `0x460500` |
| `FUN_005bcfe0` | `—` | `0x5bcfe0` |
| `FUN_005dd3b0` | `—` | `0x5dd3b0` |
| `FUN_004c6b70` | `—` | `0x4c6b70` |
| `FUN_005d0d20` | `—` | `0x5d0d20` |
| `FUN_004e0590` | `—` | `0x4e0590` |
| `FUN_005be670` | `—` | `0x5be670` |
| `FUN_00748710` | `—` | `0x748710` |
| `FUN_005a3140` | `—` | `0x5a3140` |
| `FUN_005a7b30` | `—` | `0x5a7b30` |
| `FUN_005bd830` | `—` | `0x5bd830` |
| `FUN_0049b6a0` | `—` | `0x49b6a0` |
| `FUN_005b8400` | `—` | `0x5b8400` |
| `FUN_00468d5d` | `—` | `0x468d5d` |
| `FUN_0049bbe0` | `—` | `0x49bbe0` |
| `FUN_005b8700` | `—` | `0x5b8700` |
| `FUN_00578d60` | `—` | `0x578d60` |
| `FUN_006eae80` | `—` | `0x6eae80` |
| `FUN_0071d4e0` | `—` | `0x71d4e0` |
| `FUN_004dfc70` | `—` | `0x4dfc70` |
| `FUN_005c0280` | `—` | `0x5c0280` |
| `FUN_004f3050` | `—` | `0x4f3050` |
| `FUN_005d0820` | `—` | `0x5d0820` |
| `FUN_01568d90` | `—` | `0x1568d90` |
| `FUN_00619140` | `—` | `0x619140` |
| `FUN_006076b0` | `—` | `0x6076b0` |
| `FUN_006a01a0` | `—` | `0x6a01a0` |
| `FUN_004dfbd0` | `—` | `0x4dfbd0` |
| `FUN_006190d0` | `—` | `0x6190d0` |
| `FUN_00608b30` | `—` | `0x608b30` |
| `FUN_005bd1a0` | `—` | `0x5bd1a0` |
| `lpStartAddress_004f4a20` | `—` | `0x4f4a20` |
| `FUN_004f2fd0` | `—` | `0x4f2fd0` |
| `FUN_005bccd0` | `—` | `0x5bccd0` |
| `FUN_00559860` | `—` | `0x559860` |
| `FUN_0069fbf0` | `—` | `0x69fbf0` |
| `FUN_005b65a0` | `—` | `0x5b65a0` |
| `FUN_005afbc0` | `—` | `0x5afbc0` |
| `FUN_005b4e60` | `—` | `0x5b4e60` |
| `FUN_005599b0` | `—` | `0x5599b0` |
| `FUN_005d0dd0` | `—` | `0x5d0dd0` |
| `FUN_0057c660` | `—` | `0x57c660` |
| `FUN_005bedc0` | `—` | `0x5bedc0` |
| `FUN_0049b8d0` | `—` | `0x49b8d0` |
| `FUN_005bc090` | `—` | `0x5bc090` |
| `FUN_005bb890` | `—` | `0x5bb890` |
| `FUN_0055eb90` | `—` | `0x55eb90` |
| `FUN_005bc910` | `—` | `0x5bc910` |
| `FUN_005b5360` | `—` | `0x5b5360` |
| `FUN_004e0c50` | `—` | `0x4e0c50` |
| `FUN_0057d520` | `—` | `0x57d520` |
| `FUN_005bb9f0` | `—` | `0x5bb9f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__fsopen` | `—` | `0x82327c` | `0x8232e2` | No | No |  |

## Reference Graph

**Incoming:** 73 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7489a4` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1568db5` | FUN_01568d90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468e66` | FUN_00468d5d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468ec9` | FUN_00468d5d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55988f` | FUN_00559860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5599d8` | FUN_005599b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d74b` | FUN_0057d731 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d773` | FUN_0057d731 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a3154` | FUN_005a3140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bbade` | FUN_005bbac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bc0ae` | FUN_005bc090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0297` | FUN_005c0280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d0d66` | FUN_005d0d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608b45` | FUN_00608b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd1bb` | FUN_005bd1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bcffb` | FUN_005bcfe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x532361` | FUN_00532350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a0228` | FUN_006a01a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69fa37` | FUN_0069f9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be68a` | FUN_005be670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c906` | FUN_0057c8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69fd5a` | FUN_0069fbf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f2c1` | FUN_0055f2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55d100` | FUN_0055d0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55eba4` | FUN_0055eb90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b9d72` | FUN_005b9c60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dfbde` | FUN_004dfbd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dfc84` | FUN_004dfc70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e059e` | FUN_004e0590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e0cab` | FUN_004e0c50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e0ce2` | FUN_004e0c50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f2fe3` | FUN_004f2fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd850` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb89f` | FUN_005bb890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bba2c` | FUN_005bb9f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6076ce` | FUN_006076b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b905e` | FUN_005b9030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4e83` | FUN_005b4e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5444` | FUN_005b5360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b8428` | FUN_005b8400 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b871a` | FUN_005b8700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6183` | FUN_005b6170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b65be` | FUN_005b65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b68ab` | FUN_005b6890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b6af` | FUN_0049b6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7b54` | FUN_005a7b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56d085` | FUN_0056d070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bccde` | FUN_005bccd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bef47` | FUN_005bedc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bc92b` | FUN_005bc910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ab240` | thunk_FUN_008232d8 | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x5dd3d1` | FUN_005dd3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eaf4d` | FUN_006eae80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71d505` | FUN_0071d4e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49bc98` | FUN_0049bbe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b93f` | FUN_0049b8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6b7e` | FUN_004c6b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f3077` | FUN_004f3050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4a66` | lpStartAddress_004f4a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c676` | FUN_0057c660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6191d1` | FUN_00619140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578dca` | FUN_00578d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d0dda` | FUN_005d0dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619113` | FUN_006190d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5afc9d` | FUN_005afbc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d586` | FUN_0057d520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e0c19` | FUN_004e0bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4899ba` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489a4a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba072` | FUN_005ba060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7187db` | FUN_007187c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4603a0` | FUN_00460500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d082d` | FUN_005d0820 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8232d8` | FUN_008232d8 | thunk_FUN_008232d8 | — | UNCONDITIONAL_JUMP | No | Yes |
