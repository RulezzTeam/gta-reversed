# Function: `FUN_00535300`

| Property | Value |
| -------- | ----- |
| **Address** | `0x535300` |
| **Signature** | `undefined FUN_00535300(void)` |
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
    BB0["Block 0\n0x535300\n0x535307"]
    BB1["Block 1\n0x535322\n0x535330"]
    BB2["Block 2\n0x53530a\n0x53530a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x535300 | 0x535307 | 0 | 2 |
| 1 | 0x535322 | 0x535330 | 1 | 0 |
| 2 | 0x53530a | 0x53530a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401644, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00535300["FUN_00535300"]
    FUN_006d84d0_caller["FUN_006d84d0"]
    FUN_006d84d0_caller --> FUN_00535300
    FUN_006bd090_caller["FUN_006bd090"]
    FUN_006bd090_caller --> FUN_00535300
    FUN_005dbe40_caller["FUN_005dbe40"]
    FUN_005dbe40_caller --> FUN_00535300
    FUN_006ed9a0_caller["FUN_006ed9a0"]
    FUN_006ed9a0_caller --> FUN_00535300
    FUN_00448d30_caller["FUN_00448d30"]
    FUN_00448d30_caller --> FUN_00535300
    FUN_00651210_caller["FUN_00651210"]
    FUN_00651210_caller --> FUN_00535300
    FUN_0073ec40_caller["FUN_0073ec40"]
    FUN_0073ec40_caller --> FUN_00535300
    FUN_00604500_caller["FUN_00604500"]
    FUN_00604500_caller --> FUN_00535300
    FUN_006c5420_caller["FUN_006c5420"]
    FUN_006c5420_caller --> FUN_00535300
    FUN_00707fa0_caller["FUN_00707fa0"]
    FUN_00707fa0_caller --> FUN_00535300
    FUN_00453370_caller["FUN_00453370"]
    FUN_00453370_caller --> FUN_00535300
    FUN_0059f840_caller["FUN_0059f840"]
    FUN_0059f840_caller --> FUN_00535300
    FUN_006a3060_caller["FUN_006a3060"]
    FUN_006a3060_caller --> FUN_00535300
    FUN_00486b00_caller["FUN_00486b00"]
    FUN_00486b00_caller --> FUN_00535300
    FUN_005442f0_caller["FUN_005442f0"]
    FUN_005442f0_caller --> FUN_00535300
    FUN_005e0820_caller["FUN_005e0820"]
    FUN_005e0820_caller --> FUN_00535300
    FUN_006240b0_caller["FUN_006240b0"]
    FUN_006240b0_caller --> FUN_00535300
    FUN_00401644_callee["FUN_00401644"]
    FUN_00535300 -->|"call"| FUN_00401644_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006d84d0` | `—` | `0x6d84d0` |
| `FUN_006bd090` | `—` | `0x6bd090` |
| `FUN_005dbe40` | `—` | `0x5dbe40` |
| `FUN_006ed9a0` | `—` | `0x6ed9a0` |
| `FUN_00448d30` | `—` | `0x448d30` |
| `FUN_00651210` | `—` | `0x651210` |
| `FUN_0073ec40` | `—` | `0x73ec40` |
| `FUN_00604500` | `—` | `0x604500` |
| `FUN_006c5420` | `—` | `0x6c5420` |
| `FUN_00707fa0` | `—` | `0x707fa0` |
| `FUN_00453370` | `—` | `0x453370` |
| `FUN_0059f840` | `—` | `0x59f840` |
| `FUN_006a3060` | `—` | `0x6a3060` |
| `FUN_00486b00` | `—` | `0x486b00` |
| `FUN_005442f0` | `—` | `0x5442f0` |
| `FUN_005e0820` | `—` | `0x5e0820` |
| `FUN_006240b0` | `—` | `0x6240b0` |
| `FUN_00563a80` | `—` | `0x563a80` |
| `FUN_005dc8b0` | `—` | `0x5dc8b0` |
| `FUN_006ddf60` | `—` | `0x6ddf60` |
| `FUN_0070fae0` | `—` | `0x70fae0` |
| `FUN_006b1880` | `—` | `0x6b1880` |
| `FUN_00711160` | `—` | `0x711160` |
| `FUN_006123a0` | `—` | `0x6123a0` |
| `FUN_0156d610` | `—` | `0x156d610` |
| `FUN_005e2530` | `—` | `0x5e2530` |
| `FUN_006aab58` | `—` | `0x6aab58` |
| `FUN_00519810` | `—` | `0x519810` |
| `FUN_00603720` | `—` | `0x603720` |
| `FUN_006beeb0` | `—` | `0x6beeb0` |
| `FUN_015676e0` | `—` | `0x15676e0` |
| `FUN_006afb10` | `—` | `0x6afb10` |
| `FUN_005f0360` | `—` | `0x5f0360` |
| `FUN_00710310` | `—` | `0x710310` |
| `FUN_006a7650` | `—` | `0x6a7650` |
| `FUN_006b4800` | `—` | `0x6b4800` |
| `FUN_005db7d0` | `—` | `0x5db7d0` |
| `FUN_00419f07` | `—` | `0x419f07` |
| `FUN_0044c8c0` | `—` | `0x44c8c0` |
| `FUN_00585bf0` | `—` | `0x585bf0` |
| `FUN_004181b0` | `—` | `0x4181b0` |
| `FUN_006bf230` | `—` | `0x6bf230` |
| `FUN_006d85f6` | `—` | `0x6d85f6` |
| `FUN_006c3ef0` | `—` | `0x6c3ef0` |
| `FUN_005dcd80` | `—` | `0x5dcd80` |
| `FUN_0063a380` | `—` | `0x63a380` |
| `FUN_0070bda0` | `—` | `0x70bda0` |
| `FUN_005dbf20` | `—` | `0x5dbf20` |
| `FUN_00566ee0` | `—` | `0x566ee0` |
| `FUN_007111f0` | `—` | `0x7111f0` |
| `FUN_0051b126` | `—` | `0x51b126` |
| `FUN_00520e65` | `—` | `0x520e65` |
| `FUN_0056498c` | `—` | `0x56498c` |
| `FUN_006cf1a0` | `—` | `0x6cf1a0` |
| `FUN_006b7156` | `—` | `0x6b7156` |
| `FUN_0067de15` | `—` | `0x67de15` |
| `FUN_00711760` | `—` | `0x711760` |
| `FUN_006af426` | `—` | `0x6af426` |
| `FUN_006a8588` | `—` | `0x6a8588` |
| `FUN_005161a0` | `—` | `0x5161a0` |
| `FUN_00448be0` | `—` | `0x448be0` |
| `FUN_006c0810` | `—` | `0x6c0810` |
| `FUN_00520190` | `—` | `0x520190` |
| `FUN_0071c2b0` | `—` | `0x71c2b0` |
| `FUN_00449050` | `—` | `0x449050` |
| `FUN_0051b850` | `—` | `0x51b850` |
| `FUN_006a65d0` | `—` | `0x6a65d0` |
| `FUN_006c2b90` | `—` | `0x6c2b90` |
| `FUN_006b9250` | `—` | `0x6b9250` |
| `FUN_005632b0` | `—` | `0x5632b0` |
| `FUN_006c94a0` | `—` | `0x6c94a0` |
| `FUN_00453060` | `—` | `0x453060` |
| `FUN_00448ee0` | `—` | `0x448ee0` |
| `FUN_006daf07` | `—` | `0x6daf07` |
| `FUN_00519250` | `—` | `0x519250` |
| `FUN_0073f486` | `—` | `0x73f486` |
| `FUN_006930f7` | `—` | `0x6930f7` |
| `FUN_0073fb10` | `—` | `0x73fb10` |
| `FUN_00512110` | `—` | `0x512110` |
| `FUN_006dd130` | `—` | `0x6dd130` |
| `FUN_00461170` | `—` | `0x461170` |
| `FUN_006dbce0` | `—` | `0x6dbce0` |
| `FUN_00566147` | `—` | `0x566147` |
| `FUN_005e13c0` | `—` | `0x5e13c0` |
| `FUN_00711280` | `—` | `0x711280` |
| `FUN_01566680` | `—` | `0x1566680` |
| `FUN_0044922b` | `—` | `0x44922b` |
| `FUN_00567750` | `—` | `0x567750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401644` | `—` | `0x401644` | `0x53530a` | No | No |  |

## Reference Graph

**Incoming:** 183 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x486bc6` | FUN_00486b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486c3d` | FUN_00486b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x520233` | FUN_00520190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4182d0` | FUN_004181b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41a085` | FUN_00419f07 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x520fdc` | FUN_00520e65 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x563326` | FUN_005632b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5649e9` | FUN_0056498c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5670b7` | FUN_00566ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f938` | FUN_0059f840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61269e` | FUN_006123a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af429` | FUN_006af426 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b71dc` | FUN_006b7156 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6beeb6` | FUN_006beeb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6beec4` | FUN_006beeb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x566338` | FUN_00566147 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x566378` | FUN_00566147 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51b381` | FUN_0051b126 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51b3d0` | FUN_0051b126 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51b3e2` | FUN_0051b126 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51bc69` | FUN_0051b850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51bcce` | FUN_0051b850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51bcd7` | FUN_0051b850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51be19` | FUN_0051b850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51be7e` | FUN_0051b850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51be87` | FUN_0051b850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63a543` | FUN_0063a380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6933cd` | FUN_006930f7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448fc3` | FUN_00448ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449061` | FUN_00449050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x512201` | FUN_00512110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5192a3` | FUN_00519250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67e02b` | FUN_0067de15 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67e03d` | FUN_0067de15 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67e073` | FUN_0067de15 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67e39b` | FUN_0067de15 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67e570` | FUN_0067de15 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67e5b1` | FUN_0067de15 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67e5e0` | FUN_0067de15 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x519d6c` | FUN_00519810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x519d7a` | FUN_00519810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0853` | FUN_005e0820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f05ca` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f06b2` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0723` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0731` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f073f` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f090b` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a8b8f` | FUN_006a8588 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bf2a1` | FUN_006bf230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567c72` | FUN_00567750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567c7b` | FUN_00567750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5162b0` | FUN_005161a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74104c` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f771` | FUN_0073f486 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71c2c3` | FUN_0071c2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a65ea` | FUN_006a65d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cf1b8` | FUN_006cf1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60381a` | FUN_00603720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4613eb` | FUN_00461170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x544363` | FUN_005442f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x544395` | FUN_005442f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c3f64` | FUN_006c3ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c2bc4` | FUN_006c2b90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e282a` | FUN_005e2530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e311a` | FUN_005e2530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x624526` | FUN_006240b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651243` | FUN_00651210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a308e` | FUN_006a3060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b9271` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd0b8` | FUN_006bd090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd2ae` | FUN_006bd090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70bf11` | FUN_0070bda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0838` | FUN_006c0810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0a1c` | FUN_006c0810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c5501` | FUN_006c5420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c94eb` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ca303` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dd3e3` | FUN_006dd130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dd3fe` | FUN_006dd130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aab8b` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac316` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6acae0` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ddfc5` | FUN_006ddf60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b18ab` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc42a` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc4e9` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc8ff` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eda07` | FUN_006ed9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x710339` | FUN_00710310 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ee22` | FUN_0073ec40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ef37` | FUN_0073ec40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f047` | FUN_0073ec40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6046cf` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6046ea` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a7c7d` | FUN_006a7650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a7ecc` | FUN_006a7650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x524760` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52476e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5247d4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5247e1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52482d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5251b8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x546d49` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54e0bb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0083` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0311` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a031a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0330` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a033a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0348` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0351` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0364` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a036d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a03d4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0648` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60f668` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60f67a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6640eb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691bec` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2c39` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a45ed` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ace8e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6acfe7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6acff9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ad046` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ad077` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b02b2` | FUN_006afb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3a55` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3ac7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3b23` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b480c` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b680b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bded3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bdf71` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bdfaa` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be0b9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be0c6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6db182` | FUN_006daf07 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c8afb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c8b8d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce483` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d001d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d00ae` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d00c0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d010c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d013f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d0f45` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8cf9` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e15f9` | FUN_005e13c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5db7e4` | FUN_005db7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dbe46` | FUN_005dbe40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dcd8e` | FUN_005dcd80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dbf2b` | FUN_005dbf20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc8c4` | FUN_005dc8b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448cac` | FUN_00448be0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448db2` | FUN_00448d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156d675` | FUN_0156d610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15666fe` | FUN_01566680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449294` | FUN_0044922b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x563b93` | FUN_00563a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d851b` | FUN_006d84d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449da9` | FUN_0044c8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70815e` | FUN_00707fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x708167` | FUN_00707fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x708178` | FUN_00707fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x708181` | FUN_00707fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x708191` | FUN_00707fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70fb34` | FUN_0070fae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7118a8` | FUN_00711760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x711b8c` | FUN_00711760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x711cac` | FUN_00711760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x711166` | FUN_00711160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7111f6` | FUN_007111f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x711298` | FUN_00711280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x585d27` | FUN_00585bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156774f` | FUN_015676e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45306b` | FUN_00453060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45307f` | FUN_00453060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453093` | FUN_00453060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453387` | FUN_00453370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45339b` | FUN_00453370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4533af` | FUN_00453370 | — | UNCONDITIONAL_CALL | Yes | Yes |
