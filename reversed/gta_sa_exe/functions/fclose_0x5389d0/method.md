# Function: `_fclose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5389d0` |
| **Signature** | `int _fclose(FILE * _File)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `_fclose` @ `0x82318b` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _File | FILE * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5389d0\n0x8231a2"]
    BB1["Block 1\n0x8231b1\n0x8231cf"]
    BB2["Block 2\n0x8231a4\n0x8231a4"]
    BB3["Block 3\n0x8231a8\n0x8231b0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5389d0 | 0x8231a2 | 0 | 2 |
| 1 | 0x8231b1 | 0x8231cf | 1 | 1 |
| 2 | 0x8231a4 | 0x8231a4 | 1 | 1 |
| 3 | 0x8231a8 | 0x8231b0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | param | 1 |
| `iStack_20` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _File | FILE * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x823fa2, 8) |
| call_arg | callee: (ram, 0x82313f, 8) |
| call_arg | callee: (ram, 0x8231d4, 8) |

## Call Graph

```mermaid
flowchart LR
    _fclose["_fclose"]
    FUN_005b9030_caller["FUN_005b9030"]
    FUN_005b9030_caller --> _fclose
    FUN_005b6449_caller["FUN_005b6449"]
    FUN_005b6449_caller --> _fclose
    FUN_005bbac0_caller["FUN_005bbac0"]
    FUN_005bbac0_caller --> _fclose
    FUN_00532350_caller["FUN_00532350"]
    FUN_00532350_caller --> _fclose
    FUN_0055f2b0_caller["FUN_0055f2b0"]
    FUN_0055f2b0_caller --> _fclose
    FUN_007187c0_caller["FUN_007187c0"]
    FUN_007187c0_caller --> _fclose
    FUN_0057d731_caller["FUN_0057d731"]
    FUN_0057d731_caller --> _fclose
    FUN_0056d070_caller["FUN_0056d070"]
    FUN_0056d070_caller --> _fclose
    FUN_004e0bd0_caller["FUN_004e0bd0"]
    FUN_004e0bd0_caller --> _fclose
    FUN_005d0f80_caller["FUN_005d0f80"]
    FUN_005d0f80_caller --> _fclose
    FUN_005b9c60_caller["FUN_005b9c60"]
    FUN_005b9c60_caller --> _fclose
    FUN_005ba060_caller["FUN_005ba060"]
    FUN_005ba060_caller --> _fclose
    FUN_005d17b0_caller["FUN_005d17b0"]
    FUN_005d17b0_caller --> _fclose
    FUN_0057c8f0_caller["FUN_0057c8f0"]
    FUN_0057c8f0_caller --> _fclose
    FUN_0055d0e0_caller["FUN_0055d0e0"]
    FUN_0055d0e0_caller --> _fclose
    FUN_005d0e30_caller["FUN_005d0e30"]
    FUN_005d0e30_caller --> _fclose
    FUN_00460500_caller["FUN_00460500"]
    FUN_00460500_caller --> _fclose
    __lock_file_callee["__lock_file"]
    _fclose -->|"call"| __lock_file_callee
    FUN_0082313f_callee["FUN_0082313f"]
    _fclose -->|"call"| FUN_0082313f_callee
    FUN_008231d4_callee["FUN_008231d4"]
    _fclose -->|"call"| FUN_008231d4_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b9030` | `—` | `0x5b9030` |
| `FUN_005b6449` | `—` | `0x5b6449` |
| `FUN_005bbac0` | `—` | `0x5bbac0` |
| `FUN_00532350` | `—` | `0x532350` |
| `FUN_0055f2b0` | `—` | `0x55f2b0` |
| `FUN_007187c0` | `—` | `0x7187c0` |
| `FUN_0057d731` | `—` | `0x57d731` |
| `FUN_0056d070` | `—` | `0x56d070` |
| `FUN_004e0bd0` | `—` | `0x4e0bd0` |
| `FUN_005d0f80` | `—` | `0x5d0f80` |
| `FUN_005b9c60` | `—` | `0x5b9c60` |
| `FUN_005ba060` | `—` | `0x5ba060` |
| `FUN_005d17b0` | `—` | `0x5d17b0` |
| `FUN_0057c8f0` | `—` | `0x57c8f0` |
| `FUN_0055d0e0` | `—` | `0x55d0e0` |
| `FUN_005d0e30` | `—` | `0x5d0e30` |
| `FUN_00460500` | `—` | `0x460500` |
| `FUN_005bcfe0` | `—` | `0x5bcfe0` |
| `FUN_005dd3b0` | `—` | `0x5dd3b0` |
| `FUN_004c6b70` | `—` | `0x4c6b70` |
| `FUN_005d1170` | `—` | `0x5d1170` |
| `FUN_004e0590` | `—` | `0x4e0590` |
| `FUN_005be670` | `—` | `0x5be670` |
| `FUN_00748710` | `—` | `0x748710` |
| `FUN_005a3140` | `—` | `0x5a3140` |
| `FUN_005a7b30` | `—` | `0x5a7b30` |
| `FUN_0049b6a0` | `—` | `0x49b6a0` |
| `FUN_005b8400` | `—` | `0x5b8400` |
| `FUN_005b2ad0` | `—` | `0x5b2ad0` |
| `FUN_005be179` | `—` | `0x5be179` |
| `FUN_00468d5d` | `—` | `0x468d5d` |
| `FUN_0049bbe0` | `—` | `0x49bbe0` |
| `FUN_005b8700` | `—` | `0x5b8700` |
| `FUN_00578d60` | `—` | `0x578d60` |
| `FUN_006eae80` | `—` | `0x6eae80` |
| `FUN_0071d4e0` | `—` | `0x71d4e0` |
| `FUN_004dfc70` | `—` | `0x4dfc70` |
| `FUN_005c0280` | `—` | `0x5c0280` |
| `FUN_004f3050` | `—` | `0x4f3050` |
| `FUN_004603ec` | `—` | `0x4603ec` |
| `FUN_005d0820` | `—` | `0x5d0820` |
| `FUN_01568d90` | `—` | `0x1568d90` |
| `FUN_00619140` | `—` | `0x619140` |
| `FUN_006076b0` | `—` | `0x6076b0` |
| `FUN_006a01a0` | `—` | `0x6a01a0` |
| `FUN_004dfbd0` | `—` | `0x4dfbd0` |
| `FUN_004c6bd0` | `—` | `0x4c6bd0` |
| `FUN_006190d0` | `—` | `0x6190d0` |
| `FUN_00608b30` | `—` | `0x608b30` |
| `FUN_005bd1a0` | `—` | `0x5bd1a0` |
| `FUN_004f2fd0` | `—` | `0x4f2fd0` |
| `FUN_005bccd0` | `—` | `0x5bccd0` |
| `FUN_00559860` | `—` | `0x559860` |
| `FUN_0069fbf0` | `—` | `0x69fbf0` |
| `FUN_005b65a0` | `—` | `0x5b65a0` |
| `FUN_005afbc0` | `—` | `0x5afbc0` |
| `FUN_005b4e60` | `—` | `0x5b4e60` |
| `FUN_005599b0` | `—` | `0x5599b0` |
| `FUN_005d15b0` | `—` | `0x5d15b0` |
| `FUN_0057c660` | `—` | `0x57c660` |
| `FUN_005b6d0d` | `—` | `0x5b6d0d` |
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
| `__lock_file` | `—` | `0x823fa2` | `0x8231b2` | No | No |  |
| `FUN_0082313f` | `—` | `0x82313f` | `0x8231bd` | No | No |  |
| `FUN_008231d4` | `—` | `0x8231d4` | `0x8231ca` | No | No |  |

## Reference Graph

**Incoming:** 89 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7489cc` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1568dda` | FUN_01568d90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468e87` | FUN_00468d5d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468ee1` | FUN_00468d5d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x559996` | FUN_00559860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x559a35` | FUN_005599b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d78c` | FUN_0057d731 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d796` | FUN_0057d731 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d7ac` | FUN_0057d731 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a3247` | FUN_005a3140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bc021` | FUN_005bbac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bc505` | FUN_005bc090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c048b` | FUN_005c0280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d1a11` | FUN_005d17b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d1a52` | FUN_005d17b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d1ab2` | FUN_005d17b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d0e52` | FUN_005d0e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608d8d` | FUN_00608b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd34d` | FUN_005bd1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd18d` | FUN_005bcfe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5323f7` | FUN_00532350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a03a3` | FUN_006a01a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bec66` | FUN_005be670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ccee` | FUN_0057c8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69fece` | FUN_0069fbf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f40a` | FUN_0055f2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55d20a` | FUN_0055d0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f295` | FUN_0055eb90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b9d9d` | FUN_005b9c60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b9dab` | FUN_005b9c60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dfc02` | FUN_004dfbd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dfc5f` | FUN_004dfbd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dfcaf` | FUN_004dfc70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dfcec` | FUN_004dfc70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e05c4` | FUN_004e0590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e060d` | FUN_004e0590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e062a` | FUN_004e0590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e0cf3` | FUN_004e0c50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f3011` | FUN_004f2fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f3040` | FUN_004f2fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be46d` | FUN_005be179 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb9dc` | FUN_005bb890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bbaa1` | FUN_005bb9f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607a50` | FUN_006076b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b2b99` | FUN_005b2ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b92f9` | FUN_005b9030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4fe0` | FUN_005b4e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b57ac` | FUN_005b5360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b8618` | FUN_005b8400 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d1077` | FUN_005d0f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b8a20` | FUN_005b8700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b64ce` | FUN_005b6449 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b687a` | FUN_005b65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6d2c` | FUN_005b6d0d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b8bc` | FUN_0049b6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7e6c` | FUN_005a7b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56d15e` | FUN_0056d070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bcf0a` | FUN_005bccd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf2db` | FUN_005bedc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bca00` | FUN_005bc910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ab260` | _fclose | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x5dd4f9` | FUN_005dd3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eb5ea` | FUN_006eae80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71d588` | FUN_0071d4e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49bdbd` | FUN_0049bbe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49bb79` | FUN_0049b8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x460457` | FUN_004603ec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6bbd` | FUN_004c6b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6bfc` | FUN_004c6bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f30ca` | FUN_004f3050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c8d1` | FUN_0057c660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61923c` | FUN_00619140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d1207` | FUN_005d1170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d1257` | FUN_005d1170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578dd7` | FUN_00578d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d164b` | FUN_005d15b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d1683` | FUN_005d15b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d16f3` | FUN_005d15b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619120` | FUN_006190d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5afd12` | FUN_005afbc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d67c` | FUN_0057d520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e0c2b` | FUN_004e0bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4899e4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489a6b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba0e9` | FUN_005ba060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71899d` | FUN_007187c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45c418` | FUN_00460500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4603d8` | FUN_00460500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d086b` | FUN_005d0820 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x82318b` | _fclose | _fclose | — | UNCONDITIONAL_JUMP | No | Yes |
