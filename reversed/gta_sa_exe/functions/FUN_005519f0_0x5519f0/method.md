# Function: `FUN_005519f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5519f0` |
| **Signature** | `undefined FUN_005519f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 103 | **Edges:** 119

```mermaid
flowchart TD
    BB0["Block 0\n0x5519f0\n0x551a0b"]
    BB1["Block 1\n0x551a43\n0x551a4c"]
    BB2["Block 2\n0x551a84\n0x551a8d"]
    BB3["Block 3\n0x551ac5\n0x551ace"]
    BB4["Block 4\n0x551b06\n0x551b0f"]
    BB5["Block 5\n0x551b47\n0x551b50"]
    BB6["Block 6\n0x551b88\n0x551b91"]
    BB7["Block 7\n0x551bc9\n0x551bd2"]
    BB8["Block 8\n0x551c0a\n0x551c13"]
    BB9["Block 9\n0x551c4b\n0x551c54"]
    BB10["Block 10\n0x551c8c\n0x551c95"]
    BB11["Block 11\n0x551ccd\n0x551cd6"]
    BB12["Block 12\n0x551d0e\n0x551d17"]
    BB13["Block 13\n0x551d4f\n0x551d58"]
    BB14["Block 14\n0x551d90\n0x551d99"]
    BB15["Block 15\n0x551dd1\n0x551dda"]
    BB16["Block 16\n0x551e12\n0x551e1b"]
    BB17["Block 17\n0x551e53\n0x551e63"]
    BB18["Block 18\n0x551e1d\n0x551e25"]
    BB19["Block 19\n0x551e27\n0x551e2a"]
    BB20["Block 20\n0x551e40\n0x551e47"]
    BB21["Block 21\n0x551e4a\n0x551e4b"]
    BB22["Block 22\n0x551e2c\n0x551e2f"]
    BB23["Block 23\n0x551ddc\n0x551de4"]
    BB24["Block 24\n0x551de6\n0x551de9"]
    BB25["Block 25\n0x551dff\n0x551e06"]
    BB26["Block 26\n0x551e09\n0x551e0a"]
    BB27["Block 27\n0x551deb\n0x551dee"]
    BB28["Block 28\n0x551d9b\n0x551da3"]
    BB29["Block 29\n0x551da5\n0x551da8"]
    BB30["Block 30\n0x551dbe\n0x551dc5"]
    BB31["Block 31\n0x551dc8\n0x551dc9"]
    BB32["Block 32\n0x551daa\n0x551dad"]
    BB33["Block 33\n0x551d5a\n0x551d62"]
    BB34["Block 34\n0x551d64\n0x551d67"]
    BB35["Block 35\n0x551d7d\n0x551d84"]
    BB36["Block 36\n0x551d87\n0x551d88"]
    BB37["Block 37\n0x551d69\n0x551d6c"]
    BB38["Block 38\n0x551d19\n0x551d21"]
    BB39["Block 39\n0x551d23\n0x551d26"]
    BB40["Block 40\n0x551d3c\n0x551d43"]
    BB41["Block 41\n0x551d46\n0x551d47"]
    BB42["Block 42\n0x551d28\n0x551d2b"]
    BB43["Block 43\n0x551cd8\n0x551ce0"]
    BB44["Block 44\n0x551ce2\n0x551ce5"]
    BB45["Block 45\n0x551cfb\n0x551d02"]
    BB46["Block 46\n0x551d05\n0x551d06"]
    BB47["Block 47\n0x551ce7\n0x551cea"]
    BB48["Block 48\n0x551c97\n0x551c9f"]
    BB49["Block 49\n0x551ca1\n0x551ca4"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB48
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB43
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB38
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB33
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB28
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB23
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"fallthrough"| BB21
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB27
    BB25 -->|"fallthrough"| BB26
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB32
    BB30 -->|"fallthrough"| BB31
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB37
    BB35 -->|"fallthrough"| BB36
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB42
    BB40 -->|"fallthrough"| BB41
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB47
    BB45 -->|"fallthrough"| BB46
    BB48 -->|"branch true"| BB49
    MORE["... 53 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5519f0 | 0x551a0b | 0 | 2 |
| 1 | 0x551a43 | 0x551a4c | 1 | 2 |
| 2 | 0x551a84 | 0x551a8d | 1 | 2 |
| 3 | 0x551ac5 | 0x551ace | 1 | 2 |
| 4 | 0x551b06 | 0x551b0f | 1 | 2 |
| 5 | 0x551b47 | 0x551b50 | 1 | 2 |
| 6 | 0x551b88 | 0x551b91 | 1 | 2 |
| 7 | 0x551bc9 | 0x551bd2 | 1 | 2 |
| 8 | 0x551c0a | 0x551c13 | 1 | 2 |
| 9 | 0x551c4b | 0x551c54 | 1 | 2 |
| 10 | 0x551c8c | 0x551c95 | 1 | 2 |
| 11 | 0x551ccd | 0x551cd6 | 1 | 2 |
| 12 | 0x551d0e | 0x551d17 | 1 | 2 |
| 13 | 0x551d4f | 0x551d58 | 1 | 2 |
| 14 | 0x551d90 | 0x551d99 | 1 | 2 |
| 15 | 0x551dd1 | 0x551dda | 1 | 2 |
| 16 | 0x551e12 | 0x551e1b | 1 | 2 |
| 17 | 0x551e53 | 0x551e63 | 1 | 0 |
| 18 | 0x551e1d | 0x551e25 | 1 | 2 |
| 19 | 0x551e27 | 0x551e2a | 1 | 2 |
| 20 | 0x551e40 | 0x551e47 | 1 | 1 |
| 21 | 0x551e4a | 0x551e4b | 2 | 0 |
| 22 | 0x551e2c | 0x551e2f | 1 | 0 |
| 23 | 0x551ddc | 0x551de4 | 1 | 2 |
| 24 | 0x551de6 | 0x551de9 | 1 | 2 |
| 25 | 0x551dff | 0x551e06 | 1 | 1 |
| 26 | 0x551e09 | 0x551e0a | 2 | 0 |
| 27 | 0x551deb | 0x551dee | 1 | 0 |
| 28 | 0x551d9b | 0x551da3 | 1 | 2 |
| 29 | 0x551da5 | 0x551da8 | 1 | 2 |
| 30 | 0x551dbe | 0x551dc5 | 1 | 1 |
| 31 | 0x551dc8 | 0x551dc9 | 2 | 0 |
| 32 | 0x551daa | 0x551dad | 1 | 0 |
| 33 | 0x551d5a | 0x551d62 | 1 | 2 |
| 34 | 0x551d64 | 0x551d67 | 1 | 2 |
| 35 | 0x551d7d | 0x551d84 | 1 | 1 |
| 36 | 0x551d87 | 0x551d88 | 2 | 0 |
| 37 | 0x551d69 | 0x551d6c | 1 | 0 |
| 38 | 0x551d19 | 0x551d21 | 1 | 2 |
| 39 | 0x551d23 | 0x551d26 | 1 | 2 |
| 40 | 0x551d3c | 0x551d43 | 1 | 1 |
| 41 | 0x551d46 | 0x551d47 | 2 | 0 |
| 42 | 0x551d28 | 0x551d2b | 1 | 0 |
| 43 | 0x551cd8 | 0x551ce0 | 1 | 2 |
| 44 | 0x551ce2 | 0x551ce5 | 1 | 2 |
| 45 | 0x551cfb | 0x551d02 | 1 | 1 |
| 46 | 0x551d05 | 0x551d06 | 2 | 0 |
| 47 | 0x551ce7 | 0x551cea | 1 | 0 |
| 48 | 0x551c97 | 0x551c9f | 1 | 2 |
| 49 | 0x551ca1 | 0x551ca4 | 1 | 2 |
| 50 | 0x551cba | 0x551cc1 | 1 | 1 |
| 51 | 0x551cc4 | 0x551cc5 | 2 | 0 |
| 52 | 0x551ca6 | 0x551ca9 | 1 | 0 |
| 53 | 0x551c56 | 0x551c5e | 1 | 2 |
| 54 | 0x551c60 | 0x551c63 | 1 | 2 |
| 55 | 0x551c79 | 0x551c80 | 1 | 1 |
| 56 | 0x551c83 | 0x551c84 | 2 | 0 |
| 57 | 0x551c65 | 0x551c68 | 1 | 0 |
| 58 | 0x551c15 | 0x551c1d | 1 | 2 |
| 59 | 0x551c1f | 0x551c22 | 1 | 2 |
| 60 | 0x551c38 | 0x551c3f | 1 | 1 |
| 61 | 0x551c42 | 0x551c43 | 2 | 0 |
| 62 | 0x551c24 | 0x551c27 | 1 | 0 |
| 63 | 0x551bd4 | 0x551bdc | 1 | 2 |
| 64 | 0x551bde | 0x551be1 | 1 | 2 |
| 65 | 0x551bf7 | 0x551bfe | 1 | 1 |
| 66 | 0x551c01 | 0x551c02 | 2 | 0 |
| 67 | 0x551be3 | 0x551be6 | 1 | 0 |
| 68 | 0x551b93 | 0x551b9b | 1 | 2 |
| 69 | 0x551b9d | 0x551ba0 | 1 | 2 |
| 70 | 0x551bb6 | 0x551bbd | 1 | 1 |
| 71 | 0x551bc0 | 0x551bc1 | 2 | 0 |
| 72 | 0x551ba2 | 0x551ba5 | 1 | 0 |
| 73 | 0x551b52 | 0x551b5a | 1 | 2 |
| 74 | 0x551b5c | 0x551b5f | 1 | 2 |
| 75 | 0x551b75 | 0x551b7c | 1 | 1 |
| 76 | 0x551b7f | 0x551b80 | 2 | 0 |
| 77 | 0x551b61 | 0x551b64 | 1 | 0 |
| 78 | 0x551b11 | 0x551b19 | 1 | 2 |
| 79 | 0x551b1b | 0x551b1e | 1 | 2 |
| 80 | 0x551b34 | 0x551b3b | 1 | 1 |
| 81 | 0x551b3e | 0x551b3f | 2 | 0 |
| 82 | 0x551b20 | 0x551b23 | 1 | 0 |
| 83 | 0x551ad0 | 0x551ad8 | 1 | 2 |
| 84 | 0x551ada | 0x551add | 1 | 2 |
| 85 | 0x551af3 | 0x551afa | 1 | 1 |
| 86 | 0x551afd | 0x551afe | 2 | 0 |
| 87 | 0x551adf | 0x551ae2 | 1 | 0 |
| 88 | 0x551a8f | 0x551a97 | 1 | 2 |
| 89 | 0x551a99 | 0x551a9c | 1 | 2 |
| 90 | 0x551ab2 | 0x551ab9 | 1 | 1 |
| 91 | 0x551abc | 0x551abd | 2 | 0 |
| 92 | 0x551a9e | 0x551aa1 | 1 | 0 |
| 93 | 0x551a4e | 0x551a56 | 1 | 2 |
| 94 | 0x551a58 | 0x551a5b | 1 | 2 |
| 95 | 0x551a71 | 0x551a78 | 1 | 1 |
| 96 | 0x551a7b | 0x551a7c | 2 | 0 |
| 97 | 0x551a5d | 0x551a60 | 1 | 0 |
| 98 | 0x551a0d | 0x551a15 | 1 | 2 |
| 99 | 0x551a17 | 0x551a1a | 1 | 2 |
| 100 | 0x551a30 | 0x551a37 | 1 | 1 |
| 101 | 0x551a3a | 0x551a3b | 2 | 0 |
| 102 | 0x551a1c | 0x551a1f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 1 |
| `_Memory_00` | local | 1 |
| `_Memory_01` | local | 1 |
| `_Memory_02` | local | 1 |
| `_Memory_03` | local | 1 |
| `_Memory_04` | local | 1 |
| `_Memory_05` | local | 1 |
| `_Memory_06` | local | 1 |
| `_Memory_07` | local | 1 |
| `_Memory_08` | local | 1 |
| `_Memory_09` | local | 1 |
| `_Memory_10` | local | 1 |
| `_Memory_11` | local | 1 |
| `_Memory_12` | local | 1 |
| `_Memory_13` | local | 1 |
| `puVar1` | local | 2 |
| `puVar2` | local | 17 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821982, 8) |
| call_arg | callee: (ram, 0x8213ae, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (ram, 0xb74484, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x8213ae, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (ram, 0xb74488, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x8213ae, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (ram, 0xb7448c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x8213ae, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (ram, 0xb74490, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_005519f0["FUN_005519f0"]
    FUN_0053c900_caller["FUN_0053c900"]
    FUN_0053c900_caller --> FUN_005519f0
    FID_conflict__wprintf_callee["FID_conflict:_wprintf"]
    FUN_005519f0 -->|"call"| FID_conflict__wprintf_callee
    _free_callee["_free"]
    FUN_005519f0 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_005519f0 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_005519f0 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_005519f0 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_005519f0 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_005519f0 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_005519f0 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_005519f0 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_005519f0 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_005519f0 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_005519f0 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_005519f0 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_005519f0 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_005519f0 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_005519f0 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_005519f0 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c900` | `—` | `0x53c900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FID_conflict:_wprintf` | `—` | `0x821982` | `0x5519f8` | No | No |  |
| `_free` | `—` | `0x8213ae` | `0x551a1f` | No | Yes | _free |
| `_free` | `—` | `0x8214bd` | `0x551a3b` | No | Yes | _free |
| `_free` | `—` | `0x8213ae` | `0x551a60` | No | Yes | _free |
| `_free` | `—` | `0x8214bd` | `0x551a7c` | No | Yes | _free |
| `_free` | `—` | `0x8213ae` | `0x551aa1` | No | Yes | _free |
| `_free` | `—` | `0x8214bd` | `0x551abd` | No | Yes | _free |
| `_free` | `—` | `0x8213ae` | `0x551ae2` | No | Yes | _free |
| `_free` | `—` | `0x8214bd` | `0x551afe` | No | Yes | _free |
| `_free` | `—` | `0x8213ae` | `0x551b23` | No | Yes | _free |
| `_free` | `—` | `0x8214bd` | `0x551b3f` | No | Yes | _free |
| `_free` | `—` | `0x8213ae` | `0x551b64` | No | Yes | _free |
| `_free` | `—` | `0x8214bd` | `0x551b80` | No | Yes | _free |
| `_free` | `—` | `0x8213ae` | `0x551ba5` | No | Yes | _free |
| `_free` | `—` | `0x8214bd` | `0x551bc1` | No | Yes | _free |
| `_free` | `—` | `0x8213ae` | `0x551be6` | No | Yes | _free |
| `_free` | `—` | `0x8214bd` | `0x551c02` | No | Yes | _free |
| `_free` | `—` | `0x8213ae` | `0x551c27` | No | Yes | _free |
| `_free` | `—` | `0x8214bd` | `0x551c43` | No | Yes | _free |
| `_free` | `—` | `0x8213ae` | `0x551c68` | No | Yes | _free |
| `_free` | `—` | `0x8214bd` | `0x551c84` | No | Yes | _free |
| `_free` | `—` | `0x8213ae` | `0x551ca9` | No | Yes | _free |
| `_free` | `—` | `0x8214bd` | `0x551cc5` | No | Yes | _free |
| `_free` | `—` | `0x8213ae` | `0x551cea` | No | Yes | _free |
| `_free` | `—` | `0x8214bd` | `0x551d06` | No | Yes | _free |
| `_free` | `—` | `0x8213ae` | `0x551d2b` | No | Yes | _free |
| `_free` | `—` | `0x8214bd` | `0x551d47` | No | Yes | _free |
| `_free` | `—` | `0x8213ae` | `0x551d6c` | No | Yes | _free |
| `_free` | `—` | `0x8214bd` | `0x551d88` | No | Yes | _free |
| `_free` | `—` | `0x8213ae` | `0x551dad` | No | Yes | _free |
| `_free` | `—` | `0x8214bd` | `0x551dc9` | No | Yes | _free |
| `_free` | `—` | `0x8213ae` | `0x551dee` | No | Yes | _free |
| `_free` | `—` | `0x8214bd` | `0x551e0a` | No | Yes | _free |
| `_free` | `—` | `0x8213ae` | `0x551e2f` | No | Yes | _free |
| `_free` | `—` | `0x8214bd` | `0x551e4b` | No | Yes | _free |
| `FID_conflict:_wprintf` | `—` | `0x821982` | `0x551e58` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b744bc` | `0xb744bc` | .data | 2541 |
| `DAT_00b744ac` | `0xb744ac` | .data | 1829 |
| `DAT_00b74498` | `0xb74498` | .data | 939 |
| `DAT_00b74488` | `0xb74488` | .data | 227 |
| `DAT_00b74494` | `0xb74494` | .data | 761 |
| `DAT_00b74484` | `0xb74484` | .data | 49 |
| `DAT_00b74490` | `0xb74490` | .data | 583 |
| `DAT_00b744a8` | `0xb744a8` | .data | 1651 |
| `DAT_00b744b8` | `0xb744b8` | .data | 2363 |
| `DAT_00b744a4` | `0xb744a4` | .data | 1473 |
| `DAT_00b744c4` | `0xb744c4` | .data | 2897 |
| `DAT_00b744b4` | `0xb744b4` | .data | 2185 |
| `DAT_00b744a0` | `0xb744a0` | .data | 1295 |
| `DAT_00b744c0` | `0xb744c0` | .data | 2719 |
| `DAT_00b744b0` | `0xb744b0` | .data | 2007 |
| `DAT_00b7448c` | `0xb7448c` | .data | 405 |
| `DAT_00b7449c` | `0xb7449c` | .data | 1117 |

### Writes

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b744bc` | `0xb744bc` | .data | 2579 |
| `DAT_00b744ac` | `0xb744ac` | .data | 1867 |
| `DAT_00b74498` | `0xb74498` | .data | 977 |
| `DAT_00b74488` | `0xb74488` | .data | 265 |
| `DAT_00b74494` | `0xb74494` | .data | 799 |
| `DAT_00b74484` | `0xb74484` | .data | 87 |
| `DAT_00b74490` | `0xb74490` | .data | 621 |
| `DAT_00b744a8` | `0xb744a8` | .data | 1689 |
| `DAT_00b744b8` | `0xb744b8` | .data | 2401 |
| `DAT_00b744a4` | `0xb744a4` | .data | 1511 |
| `DAT_00b744c4` | `0xb744c4` | .data | 2935 |
| `DAT_00b744b4` | `0xb744b4` | .data | 2223 |
| `DAT_00b744a0` | `0xb744a0` | .data | 1333 |
| `DAT_00b744c0` | `0xb744c0` | .data | 2757 |
| `DAT_00b744b0` | `0xb744b0` | .data | 2045 |
| `DAT_00b7448c` | `0xb7448c` | .data | 443 |
| `DAT_00b7449c` | `0xb7449c` | .data | 1155 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53ca5c` | FUN_0053c900 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 17 | 17 |
