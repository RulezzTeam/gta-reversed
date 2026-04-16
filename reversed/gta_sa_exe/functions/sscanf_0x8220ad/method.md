# Function: `_sscanf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8220ad` |
| **Signature** | `int _sscanf(char * _Src, char * _Format, ...)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 _sscanf

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Src | char * | stack[4] |
| 1 | _Format | char * | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x8220ad\n0x8220e0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8220ad | 0x8220e0 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Format` | param | 1 |
| `_Src` | param | 1 |
| `iVar1` | local | 1 |
| `pcStack_1c` | local | 3 |
| `pcStack_24` | local | 3 |
| `sStack_20` | local | 2 |
| `uStack_18` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Src | char * |
| parameter | _Format | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x826330, 8) |
| call_arg | callee: (ram, 0x8290d4, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _sscanf["_sscanf"]
    FUN_005bbac0_caller["FUN_005bbac0"]
    FUN_005bbac0_caller --> _sscanf
    FUN_0055f2b0_caller["FUN_0055f2b0"]
    FUN_0055f2b0_caller --> _sscanf
    FUN_005b8030_caller["FUN_005b8030"]
    FUN_005b8030_caller --> _sscanf
    FUN_005b4380_caller["FUN_005b4380"]
    FUN_005b4380_caller --> _sscanf
    FUN_007187c0_caller["FUN_007187c0"]
    FUN_007187c0_caller --> _sscanf
    FUN_0056d070_caller["FUN_0056d070"]
    FUN_0056d070_caller --> _sscanf
    FUN_005b6890_caller["FUN_005b6890"]
    FUN_005b6890_caller --> _sscanf
    FUN_005b4ab0_caller["FUN_005b4ab0"]
    FUN_005b4ab0_caller --> _sscanf
    FUN_005b3fb0_caller["FUN_005b3fb0"]
    FUN_005b3fb0_caller --> _sscanf
    FUN_005b45d0_caller["FUN_005b45d0"]
    FUN_005b45d0_caller --> _sscanf
    FUN_005c05f0_caller["FUN_005c05f0"]
    FUN_005c05f0_caller --> _sscanf
    FUN_005b41c0_caller["FUN_005b41c0"]
    FUN_005b41c0_caller --> _sscanf
    FUN_0055d0e0_caller["FUN_0055d0e0"]
    FUN_0055d0e0_caller --> _sscanf
    FUN_005b40c0_caller["FUN_005b40c0"]
    FUN_005b40c0_caller --> _sscanf
    FUN_005cf6d0_caller["FUN_005cf6d0"]
    FUN_005cf6d0_caller --> _sscanf
    FUN_005b6170_caller["FUN_005b6170"]
    FUN_005b6170_caller --> _sscanf
    FUN_005b4040_caller["FUN_005b4040"]
    FUN_005b4040_caller --> _sscanf
    _strlen_callee["_strlen"]
    _sscanf -->|"call"| _strlen_callee
    FUN_008290d4_callee["FUN_008290d4"]
    _sscanf -->|"call"| FUN_008290d4_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bbac0` | `—` | `0x5bbac0` |
| `FUN_0055f2b0` | `—` | `0x55f2b0` |
| `FUN_005b8030` | `—` | `0x5b8030` |
| `FUN_005b4380` | `—` | `0x5b4380` |
| `FUN_007187c0` | `—` | `0x7187c0` |
| `FUN_0056d070` | `—` | `0x56d070` |
| `FUN_005b6890` | `—` | `0x5b6890` |
| `FUN_005b4ab0` | `—` | `0x5b4ab0` |
| `FUN_005b3fb0` | `—` | `0x5b3fb0` |
| `FUN_005b45d0` | `—` | `0x5b45d0` |
| `FUN_005c05f0` | `—` | `0x5c05f0` |
| `FUN_005b41c0` | `—` | `0x5b41c0` |
| `FUN_0055d0e0` | `—` | `0x55d0e0` |
| `FUN_005b40c0` | `—` | `0x5b40c0` |
| `FUN_005cf6d0` | `—` | `0x5cf6d0` |
| `FUN_005b6170` | `—` | `0x5b6170` |
| `FUN_005b4040` | `—` | `0x5b4040` |
| `FUN_005b4740` | `—` | `0x5b4740` |
| `FUN_005b24d0` | `—` | `0x5b24d0` |
| `FUN_005b3de0` | `—` | `0x5b3de0` |
| `FUN_005b4d70` | `—` | `0x5b4d70` |
| `FUN_005b75e0` | `—` | `0x5b75e0` |
| `FUN_005be670` | `—` | `0x5be670` |
| `FUN_005a3140` | `—` | `0x5a3140` |
| `FUN_005b423f` | `—` | `0x5b423f` |
| `FUN_005be179` | `—` | `0x5be179` |
| `FUN_005b7420` | `—` | `0x5b7420` |
| `FUN_005b81d0` | `—` | `0x5b81d0` |
| `FUN_005c2420` | `—` | `0x5c2420` |
| `FUN_006eae80` | `—` | `0x6eae80` |
| `FUN_0071d4e0` | `—` | `0x71d4e0` |
| `FUN_005c0280` | `—` | `0x5c0280` |
| `FUN_005b7670` | `—` | `0x5b7670` |
| `FUN_005b082b` | `—` | `0x5b082b` |
| `FUN_006076b0` | `—` | `0x6076b0` |
| `FUN_005b4c80` | `—` | `0x5b4c80` |
| `FUN_005b3c60` | `—` | `0x5b3c60` |
| `FUN_0156f110` | `—` | `0x156f110` |
| `FUN_00608b30` | `—` | `0x608b30` |
| `FUN_00559860` | `—` | `0x559860` |
| `FUN_005b4530` | `—` | `0x5b4530` |
| `FUN_005c1f50` | `—` | `0x5c1f50` |
| `FUN_005b65a0` | `—` | `0x5b65a0` |
| `FUN_005599b0` | `—` | `0x5599b0` |
| `FUN_005c0b70` | `—` | `0x5c0b70` |
| `FUN_005b47b0` | `—` | `0x5b47b0` |
| `FUN_006f55d0` | `—` | `0x6f55d0` |
| `FUN_005b6f30` | `—` | `0x5b6f30` |
| `FUN_005c2010` | `—` | `0x5c2010` |
| `FUN_005bedc0` | `—` | `0x5bedc0` |
| `FUN_005bc090` | `—` | `0x5bc090` |
| `FUN_005bb890` | `—` | `0x5bb890` |
| `FUN_0055eb90` | `—` | `0x55eb90` |
| `FUN_005bc910` | `—` | `0x5bc910` |
| `FUN_00538690` | `—` | `0x538690` |
| `FUN_005b5360` | `—` | `0x5b5360` |
| `FUN_005bb9f0` | `—` | `0x5bb9f0` |
| `FUN_005b4b40` | `—` | `0x5b4b40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strlen` | `—` | `0x826330` | `0x8220c4` | No | No |  |
| `FUN_008290d4` | `—` | `0x8290d4` | `0x8220d7` | No | No |  |

## Reference Graph

**Incoming:** 158 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5386d4` | FUN_00538690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x559902` | FUN_00559860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x559a10` | FUN_005599b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a31d2` | FUN_005a3140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bbce2` | FUN_005bbac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bc1e4` | FUN_005bc090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c02dd` | FUN_005c0280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c030c` | FUN_005c0280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c037a` | FUN_005c0280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c040a` | FUN_005c0280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608b81` | FUN_00608b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f5697` | FUN_006f55d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f572b` | FUN_006f55d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be73f` | FUN_005be670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be95b` | FUN_005be670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5becbd` | FUN_005be670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bed91` | FUN_005be670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f32b` | FUN_0055f2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55d14d` | FUN_0055d0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55d19c` | FUN_0055d0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ecd4` | FUN_0055eb90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb910` | FUN_005bb890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bba79` | FUN_005bb9f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6079b4` | FUN_006076b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5507` | FUN_005b5360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6389` | FUN_005b6170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156f129` | FUN_0156f110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156f140` | FUN_0156f110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b66b3` | FUN_005b65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6a3e` | FUN_005b6890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6b0b` | FUN_005b6890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6c95` | FUN_005b6890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56d0b6` | FUN_0056d070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56d119` | FUN_0056d070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf052` | FUN_005bedc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bc981` | FUN_005bc910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bc9b5` | FUN_005bc910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c24f6` | FUN_005c2420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c2536` | FUN_005c2420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c25a0` | FUN_005c2420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c1f96` | FUN_005c1f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c065e` | FUN_005c05f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c068d` | FUN_005c05f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c06c8` | FUN_005c05f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c06f8` | FUN_005c05f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0720` | FUN_005c05f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0756` | FUN_005c05f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0786` | FUN_005c05f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c07d9` | FUN_005c05f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c081d` | FUN_005c05f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c087f` | FUN_005c05f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c09a3` | FUN_005c05f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c09d7` | FUN_005c05f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eb074` | FUN_006eae80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eb144` | FUN_006eae80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eb1d8` | FUN_006eae80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71d540` | FUN_0071d4e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3c87` | FUN_005b3c60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3cc3` | FUN_005b3c60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3d17` | FUN_005b3c60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3d4a` | FUN_005b3c60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3d78` | FUN_005b3c60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf0a2` | FUN_005bedc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf127` | FUN_005bedc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf179` | FUN_005bedc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3e11` | FUN_005b3de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3e4d` | FUN_005b3de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3eaf` | FUN_005b3de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3eec` | FUN_005b3de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3f24` | FUN_005b3de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4aef` | FUN_005b4ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf275` | FUN_005bedc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf2af` | FUN_005bedc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3fdc` | FUN_005b3fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4064` | FUN_005b4040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4b9c` | FUN_005b4b40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4c2f` | FUN_005b4b40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4121` | FUN_005b40c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4cd8` | FUN_005b4c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6fc7` | FUN_005b6f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b749d` | FUN_005b7420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4dab` | FUN_005b4d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4e20` | FUN_005b4d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b41dc` | FUN_005b41c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b80b5` | FUN_005b8030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4250` | FUN_005b423f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4574` | FUN_005b4530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b43df` | FUN_005b4380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b769f` | FUN_005b7670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b75f8` | FUN_005b75e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b47d1` | FUN_005b47b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4789` | FUN_005b4740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4633` | FUN_005b45d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b8234` | FUN_005b81d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be3df` | FUN_005be179 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be3f6` | FUN_005be179 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b77c6` | FUN_005b7670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b78f5` | FUN_005b7670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b798a` | FUN_005b7670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7a63` | FUN_005b7670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7ad3` | FUN_005b7670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7cb2` | FUN_005b7670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7e1a` | FUN_005b7670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7e8a` | FUN_005b7670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7ee1` | FUN_005b7670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7f84` | FUN_005b7670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b2547` | FUN_005b24d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cf7b7` | FUN_005cf6d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b09b6` | FUN_005b082b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0a1f` | FUN_005b082b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0b24` | FUN_005b082b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0c62` | FUN_005b082b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0d3b` | FUN_005b082b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0da9` | FUN_005b082b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a345` | FUN_0080a240 | — | DATA | No | Yes |
| `0x5c2640` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c2682` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c2048` | FUN_005c2010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c2077` | FUN_005c2010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c20e0` | FUN_005c2010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c22ae` | FUN_005c2010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c22ef` | FUN_005c2010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c231d` | FUN_005c2010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c234e` | FUN_005c2010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c2380` | FUN_005c2010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c23b6` | FUN_005c2010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c23ef` | FUN_005c2010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0bba` | FUN_005c0b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0c2d` | FUN_005c0b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0d95` | FUN_005c0b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0df9` | FUN_005c0b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0e5d` | FUN_005c0b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0ec1` | FUN_005c0b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0f25` | FUN_005c0b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0f89` | FUN_005c0b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0fed` | FUN_005c0b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c1051` | FUN_005c0b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c10b5` | FUN_005c0b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c1119` | FUN_005c0b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c117d` | FUN_005c0b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c11e1` | FUN_005c0b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c1245` | FUN_005c0b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c12a9` | FUN_005c0b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c130d` | FUN_005c0b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c1371` | FUN_005c0b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c13d5` | FUN_005c0b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c1439` | FUN_005c0b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c149d` | FUN_005c0b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c1501` | FUN_005c0b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c1565` | FUN_005c0b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c15c9` | FUN_005c0b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c162e` | FUN_005c0b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x718813` | FUN_007187c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x718840` | FUN_007187c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x718872` | FUN_007187c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7188a8` | FUN_007187c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x718924` | FUN_007187c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71896e` | FUN_007187c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
