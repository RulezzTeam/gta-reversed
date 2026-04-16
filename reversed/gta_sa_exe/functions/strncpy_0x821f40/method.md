# Function: `_strncpy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x821f40` |
| **Signature** | `char * _strncpy(char * _Dest, char * _Source, size_t _Count)` |
| **Return Type** | `char *` |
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
 _strncpy

Library: Visual Studio
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Dest | char * | stack[4] |
| 1 | _Source | char * | stack[8] |
| 2 | _Count | typedef size_t uint | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x821f40\n0x821f47"]
    BB1["Block 1\n0x821fdf\n0x821fe4"]
    BB2["Block 2\n0x821f4d\n0x821f5f"]
    BB3["Block 3\n0x821f6c\n0x821f79"]
    BB4["Block 4\n0x821fa6\n0x821fad"]
    BB5["Block 5\n0x821f7b\n0x821f7d"]
    BB6["Block 6\n0x821fb4\n0x821fb4"]
    BB7["Block 7\n0x821fcc\n0x821fd1"]
    BB8["Block 8\n0x821fb6\n0x821fbe"]
    BB9["Block 9\n0x82205c\n0x822063"]
    BB10["Block 10\n0x821f7f\n0x821f85"]
    BB11["Block 11\n0x821f87\n0x821f8c"]
    BB12["Block 12\n0x821f61\n0x821f64"]
    BB13["Block 13\n0x821fef\n0x822007"]
    BB14["Block 14\n0x822009\n0x82200b"]
    BB15["Block 15\n0x822039\n0x82203b"]
    BB16["Block 16\n0x82200d\n0x82200f"]
    BB17["Block 17\n0x82202f\n0x822037"]
    BB18["Block 18\n0x822011\n0x822017"]
    BB19["Block 19\n0x822025\n0x82202d"]
    BB20["Block 20\n0x822019\n0x82201f"]
    BB21["Block 21\n0x822021\n0x822023"]
    BB22["Block 22\n0x822045\n0x822045"]
    BB23["Block 23\n0x822053\n0x822056"]
    BB24["Block 24\n0x82205c\n0x822063"]
    BB25["Block 25\n0x822049\n0x822051"]
    BB26["Block 26\n0x821fe5\n0x821fed"]
    BB27["Block 27\n0x821f8c\n0x821f8c"]
    BB28["Block 28\n0x821f8e\n0x821f91"]
    BB29["Block 29\n0x821fa6\n0x821fad"]
    BB30["Block 30\n0x821f93\n0x821f9f"]
    BB31["Block 31\n0x821fd8\n0x821fdb"]
    BB32["Block 32\n0x821fd3\n0x821fd5"]
    BB33["Block 33\n0x821fdf\n0x821fe4"]
    BB34["Block 34\n0x821fa1\n0x821fa4"]
    BB35["Block 35\n0x821fa6\n0x821fad"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB33
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB35
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB25
    BB7 -->|"branch true"| BB32
    BB8 -->|"branch false"| BB24
    BB8 -->|"branch true"| BB6
    BB10 -->|"branch false"| BB3
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB27
    BB12 -->|"branch false"| BB30
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB26
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB22
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB22
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB22
    BB20 -->|"branch false"| BB26
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB32
    BB25 -->|"fallthrough"| BB22
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB13
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB35
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB31
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x821f40 | 0x821f47 | 0 | 2 |
| 1 | 0x821fdf | 0x821fe4 | 1 | 0 |
| 2 | 0x821f4d | 0x821f5f | 1 | 2 |
| 3 | 0x821f6c | 0x821f79 | 2 | 2 |
| 4 | 0x821fa6 | 0x821fad | 1 | 0 |
| 5 | 0x821f7b | 0x821f7d | 1 | 2 |
| 6 | 0x821fb4 | 0x821fb4 | 2 | 2 |
| 7 | 0x821fcc | 0x821fd1 | 1 | 2 |
| 8 | 0x821fb6 | 0x821fbe | 1 | 2 |
| 9 | 0x82205c | 0x822063 | 1 | 0 |
| 10 | 0x821f7f | 0x821f85 | 1 | 2 |
| 11 | 0x821f87 | 0x821f8c | 1 | 1 |
| 12 | 0x821f61 | 0x821f64 | 1 | 2 |
| 13 | 0x821fef | 0x822007 | 2 | 2 |
| 14 | 0x822009 | 0x82200b | 1 | 2 |
| 15 | 0x822039 | 0x82203b | 1 | 1 |
| 16 | 0x82200d | 0x82200f | 1 | 2 |
| 17 | 0x82202f | 0x822037 | 1 | 1 |
| 18 | 0x822011 | 0x822017 | 1 | 2 |
| 19 | 0x822025 | 0x82202d | 1 | 1 |
| 20 | 0x822019 | 0x82201f | 1 | 2 |
| 21 | 0x822021 | 0x822023 | 1 | 1 |
| 22 | 0x822045 | 0x822045 | 5 | 2 |
| 23 | 0x822053 | 0x822056 | 1 | 2 |
| 24 | 0x82205c | 0x822063 | 1 | 0 |
| 25 | 0x822049 | 0x822051 | 2 | 1 |
| 26 | 0x821fe5 | 0x821fed | 2 | 1 |
| 27 | 0x821f8c | 0x821f8c | 2 | 2 |
| 28 | 0x821f8e | 0x821f91 | 1 | 2 |
| 29 | 0x821fa6 | 0x821fad | 1 | 0 |
| 30 | 0x821f93 | 0x821f9f | 3 | 2 |
| 31 | 0x821fd8 | 0x821fdb | 2 | 2 |
| 32 | 0x821fd3 | 0x821fd5 | 3 | 1 |
| 33 | 0x821fdf | 0x821fe4 | 1 | 0 |
| 34 | 0x821fa1 | 0x821fa4 | 1 | 2 |
| 35 | 0x821fa6 | 0x821fad | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Count` | param | 16 |
| `_Dest` | param | 1 |
| `_Source` | param | 8 |
| `cVar3` | local | 5 |
| `puVar5` | local | 18 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar4` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Dest | char * |
| parameter | _Source | char * |
| parameter | _Count | typedef size_t uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000b8, 4) |
| global_write | addr: (unique, 0x100000f4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x100000c8, 4) |
| global_write | addr: (unique, 0x10000100, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _strncpy["_strncpy"]
    FUN_0082589a_caller["FUN_0082589a"]
    FUN_0082589a_caller --> _strncpy
    FUN_0043fdb5_caller["FUN_0043fdb5"]
    FUN_0043fdb5_caller --> _strncpy
    FUN_0083537e_caller["FUN_0083537e"]
    FUN_0083537e_caller --> _strncpy
    FUN_005b7670_caller["FUN_005b7670"]
    FUN_005b7670_caller --> _strncpy
    FUN_005b082b_caller["FUN_005b082b"]
    FUN_005b082b_caller --> _strncpy
    FUN_004471e0_caller["FUN_004471e0"]
    FUN_004471e0_caller --> _strncpy
    FUN_007a698e_caller["FUN_007a698e"]
    FUN_007a698e_caller --> _strncpy
    FUN_006feca0_caller["FUN_006feca0"]
    FUN_006feca0_caller --> _strncpy
    FUN_00833a20_caller["FUN_00833a20"]
    FUN_00833a20_caller --> _strncpy
    FUN_005d0f80_caller["FUN_005d0f80"]
    FUN_005d0f80_caller --> _strncpy
    FUN_005ba060_caller["FUN_005ba060"]
    FUN_005ba060_caller --> _strncpy
    FUN_005728a0_caller["FUN_005728a0"]
    FUN_005728a0_caller --> _strncpy
    FUN_005bd1a0_caller["FUN_005bd1a0"]
    FUN_005bd1a0_caller --> _strncpy
    FUN_0043fa00_caller["FUN_0043fa00"]
    FUN_0043fa00_caller --> _strncpy
    FUN_006f4f30_caller["FUN_006f4f30"]
    FUN_006f4f30_caller --> _strncpy
    FUN_004c9360_caller["FUN_004c9360"]
    FUN_004c9360_caller --> _strncpy
    FUN_00835996_caller["FUN_00835996"]
    FUN_00835996_caller --> _strncpy
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0082589a` | `—` | `0x82589a` |
| `FUN_0043fdb5` | `—` | `0x43fdb5` |
| `FUN_0083537e` | `—` | `0x83537e` |
| `FUN_005b7670` | `—` | `0x5b7670` |
| `FUN_005b082b` | `—` | `0x5b082b` |
| `FUN_004471e0` | `—` | `0x4471e0` |
| `FUN_007a698e` | `—` | `0x7a698e` |
| `FUN_006feca0` | `—` | `0x6feca0` |
| `FUN_00833a20` | `—` | `0x833a20` |
| `FUN_005d0f80` | `—` | `0x5d0f80` |
| `FUN_005ba060` | `—` | `0x5ba060` |
| `FUN_005728a0` | `—` | `0x5728a0` |
| `FUN_005bd1a0` | `—` | `0x5bd1a0` |
| `FUN_0043fa00` | `—` | `0x43fa00` |
| `FUN_006f4f30` | `—` | `0x6f4f30` |
| `FUN_004c9360` | `—` | `0x4c9360` |
| `FUN_00835996` | `—` | `0x835996` |
| `FUN_008306fa` | `—` | `0x8306fa` |
| `FUN_005370a0` | `—` | `0x5370a0` |
| `FUN_0156a7c0` | `—` | `0x156a7c0` |
| `FUN_01561c50` | `—` | `0x1561c50` |
| `FUN_004c8980` | `—` | `0x4c8980` |
| `FUN_005d15b0` | `—` | `0x5d15b0` |
| `FUN_005bcfe0` | `—` | `0x5bcfe0` |
| `FUN_005b6f30` | `—` | `0x5b6f30` |
| `FUN_0156e3e0` | `—` | `0x156e3e0` |
| `FUN_00825336` | `—` | `0x825336` |
| `FUN_00576b00` | `—` | `0x576b00` |
| `FUN_0046b460` | `—` | `0x46b460` |
| `FUN_0049b8d0` | `—` | `0x49b8d0` |
| `FUN_0082d520` | `—` | `0x82d520` |
| `FUN_007a9d19` | `—` | `0x7a9d19` |
| `FUN_007a3ea2` | `—` | `0x7a3ea2` |
| `FUN_00463d50` | `—` | `0x463d50` |
| `FUN_004d3e50` | `—` | `0x4d3e50` |
| `FUN_007abbbc` | `—` | `0x7abbbc` |
| `FUN_007cbe00` | `—` | `0x7cbe00` |
| `FUN_004d47f0` | `—` | `0x4d47f0` |
| `FUN_004c47e0` | `—` | `0x4c47e0` |
| `FUN_0057d520` | `—` | `0x57d520` |

## Reference Graph

**Incoming:** 75 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82d5f0` | FUN_0082d520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x833af7` | FUN_00833a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d48e6` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d51e8` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd29e` | FUN_005bd1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd0da` | FUN_005bcfe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fed39` | FUN_006feca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43fb90` | FUN_0043fa00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d109c` | FUN_005d0f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c93bd` | FUN_004c9360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d3e7f` | FUN_004d3e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4838` | FUN_004c47e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57293d` | FUN_005728a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572980` | FUN_005728a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b705c` | FUN_005b6f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x447588` | FUN_004471e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f4f58` | FUN_006f4f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7e4d` | FUN_005b7670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c898f` | FUN_004c8980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b9e2` | FUN_0049b8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576b3d` | FUN_00576b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576b5d` | FUN_00576b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d170f` | FUN_005d15b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x825999` | FUN_0082589a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8253d4` | FUN_00825336 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a3ec5` | FUN_007a3ea2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a69b3` | FUN_007a698e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9dfc` | FUN_007a9d19 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7abc18` | FUN_007abbbc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83542d` | FUN_0083537e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8354d7` | FUN_0083537e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x835a62` | FUN_00835996 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8307c8` | FUN_008306fa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d6e2` | FUN_0057d520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d70b` | FUN_0057d520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0e43` | FUN_005b082b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0e9e` | FUN_005b082b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bc56` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c370` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c393` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1561c88` | FUN_01561c50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497e0f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497e45` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463db4` | FUN_00463d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464042` | FUN_00463d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463e0f` | FUN_00463d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463e60` | FUN_00463d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463ea1` | FUN_00463d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464029` | FUN_00463d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463fcf` | FUN_00463d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463ff0` | FUN_00463d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a274` | FUN_0080a240 | — | DATA | No | Yes |
| `0x5370e9` | FUN_005370a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x537125` | FUN_005370a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484135` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4846e0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156e412` | FUN_0156e3e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470f2c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156a7d7` | FUN_0156a7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156a82c` | FUN_0156a7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156a877` | FUN_0156a7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a61d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a6c8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480da4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47317f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475efb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f7a6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f7dc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481a67` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba0e3` | FUN_005ba060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8da3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72fa07` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cbe55` | FUN_007cbe00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43fe62` | FUN_0043fdb5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44ce2e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
