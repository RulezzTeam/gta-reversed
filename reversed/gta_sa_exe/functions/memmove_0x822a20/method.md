# Function: `_memmove`

| Property | Value |
| -------- | ----- |
| **Address** | `0x822a20` |
| **Signature** | `void * _memmove(void * _Dst, void * _Src, size_t _Size)` |
| **Return Type** | `void *` |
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
 _memmove

Libraries: Visual Studio 2003 Debug, Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Dst | void * | stack[4] |
| 1 | _Src | void * | stack[8] |
| 2 | _Size | typedef size_t uint | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 74 | **Edges:** 134

```mermaid
flowchart TD
    BB0["Block 0\n0x822a20\n0x822a36"]
    BB1["Block 1\n0x822a38\n0x822a3a"]
    BB2["Block 2\n0x822bbc\n0x822bca"]
    BB3["Block 3\n0x822bf0\n0x822c08"]
    BB4["Block 4\n0x822bfc\n0x822c01"]
    BB5["Block 5\n0x822c68\n0x822c88"]
    BB6["Block 6\n0x822c8f\n0x822c8f"]
    BB7["Block 7\n0x822c8f\n0x822c8f"]
    BB8["Block 8\n0x822c91\n0x822c92"]
    BB9["Block 9\n0x822d18\n0x822d1e"]
    BB10["Block 10\n0x822c40\n0x822c5a"]
    BB11["Block 11\n0x822c5d\n0x822c5d"]
    BB12["Block 12\n0x822c5d\n0x822c5d"]
    BB13["Block 13\n0x822c5f\n0x822c60"]
    BB14["Block 14\n0x822d18\n0x822d1e"]
    BB15["Block 15\n0x822c1c\n0x822c30"]
    BB16["Block 16\n0x822c33\n0x822c33"]
    BB17["Block 17\n0x822c33\n0x822c33"]
    BB18["Block 18\n0x822c35\n0x822c36"]
    BB19["Block 19\n0x822d18\n0x822d1e"]
    BB20["Block 20\n0x822bcc\n0x822bd5"]
    BB21["Block 21\n0x822bd8\n0x822bd8"]
    BB22["Block 22\n0x822bd8\n0x822bd8"]
    BB23["Block 23\n0x822bda\n0x822bdb"]
    BB24["Block 24\n0x822d18\n0x822d1e"]
    BB25["Block 25\n0x822be4\n0x822be6"]
    BB26["Block 26\n0x822cbc\n0x822cc0"]
    BB27["Block 27\n0x822cc4\n0x822cc8"]
    BB28["Block 28\n0x822ccc\n0x822cd0"]
    BB29["Block 29\n0x822cd4\n0x822cd8"]
    BB30["Block 30\n0x822cdc\n0x822ce0"]
    BB31["Block 31\n0x822ce4\n0x822ce8"]
    BB32["Block 32\n0x822cec\n0x822cfd"]
    BB33["Block 33\n0x822cff\n0x822cff"]
    BB34["Block 34\n0x822d44\n0x822d5c"]
    BB35["Block 35\n0x822d30\n0x822d42"]
    BB36["Block 36\n0x822d20\n0x822d2c"]
    BB37["Block 37\n0x822d18\n0x822d1e"]
    BB38["Block 38\n0x822a40\n0x822a46"]
    BB39["Block 39\n0x822a5c\n0x822a74"]
    BB40["Block 40\n0x822a68\n0x822a6d"]
    BB41["Block 41\n0x822ae0\n0x822af2"]
    BB42["Block 42\n0x822af4\n0x822af4"]
    BB43["Block 43\n0x822af4\n0x822af4"]
    BB44["Block 44\n0x822af6\n0x822af6"]
    BB45["Block 45\n0x822b7c\n0x822b82"]
    BB46["Block 46\n0x822abc\n0x822ad4"]
    BB47["Block 47\n0x822ad6\n0x822ad6"]
    BB48["Block 48\n0x822ad6\n0x822ad6"]
    BB49["Block 49\n0x822ad8\n0x822ad8"]
    BB0 -->|"branch false"| BB38
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB38
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB20
    BB3 -->|"switch case"| BB37
    BB3 -->|"switch case"| BB36
    BB3 -->|"switch case"| BB35
    BB3 -->|"switch case"| BB34
    BB3 -->|"switch case"| BB4
    BB4 -->|"switch case"| BB15
    BB4 -->|"switch case"| BB10
    BB4 -->|"switch case"| BB5
    BB5 -->|"branch false"| BB25
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB7
    BB8 -->|"switch case"| BB37
    BB8 -->|"switch case"| BB36
    BB8 -->|"switch case"| BB35
    BB8 -->|"switch case"| BB34
    BB10 -->|"branch false"| BB25
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB12
    BB13 -->|"switch case"| BB37
    BB13 -->|"switch case"| BB36
    BB13 -->|"switch case"| BB35
    BB13 -->|"switch case"| BB34
    BB15 -->|"branch false"| BB25
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB17
    BB18 -->|"switch case"| BB37
    BB18 -->|"switch case"| BB36
    BB18 -->|"switch case"| BB35
    BB18 -->|"switch case"| BB34
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB22
    BB23 -->|"switch case"| BB37
    BB23 -->|"switch case"| BB36
    BB23 -->|"switch case"| BB35
    BB23 -->|"switch case"| BB34
    BB25 -->|"switch case"| BB33
    BB25 -->|"switch case"| BB32
    BB25 -->|"switch case"| BB31
    BB25 -->|"switch case"| BB30
    BB25 -->|"switch case"| BB29
    BB25 -->|"switch case"| BB28
    BB25 -->|"switch case"| BB27
    BB25 -->|"switch case"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"switch case"| BB37
    BB33 -->|"switch case"| BB36
    BB33 -->|"switch case"| BB35
    BB33 -->|"switch case"| BB34
    BB38 -->|"branch false"| BB39
    BB39 -->|"switch case"| BB40
    BB40 -->|"switch case"| BB46
    BB40 -->|"switch case"| BB41
    BB41 -->|"branch true"| BB43
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB43
    BB46 -->|"branch true"| BB48
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB48
    MORE["... 24 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x822a20 | 0x822a36 | 0 | 2 |
| 1 | 0x822a38 | 0x822a3a | 1 | 2 |
| 2 | 0x822bbc | 0x822bca | 1 | 2 |
| 3 | 0x822bf0 | 0x822c08 | 1 | 5 |
| 4 | 0x822bfc | 0x822c01 | 1 | 3 |
| 5 | 0x822c68 | 0x822c88 | 1 | 2 |
| 6 | 0x822c8f | 0x822c8f | 2 | 2 |
| 7 | 0x822c8f | 0x822c8f | 1 | 1 |
| 8 | 0x822c91 | 0x822c92 | 1 | 4 |
| 9 | 0x822d18 | 0x822d1e | 1 | 0 |
| 10 | 0x822c40 | 0x822c5a | 1 | 2 |
| 11 | 0x822c5d | 0x822c5d | 2 | 2 |
| 12 | 0x822c5d | 0x822c5d | 1 | 1 |
| 13 | 0x822c5f | 0x822c60 | 1 | 4 |
| 14 | 0x822d18 | 0x822d1e | 1 | 0 |
| 15 | 0x822c1c | 0x822c30 | 1 | 2 |
| 16 | 0x822c33 | 0x822c33 | 2 | 2 |
| 17 | 0x822c33 | 0x822c33 | 1 | 1 |
| 18 | 0x822c35 | 0x822c36 | 1 | 4 |
| 19 | 0x822d18 | 0x822d1e | 1 | 0 |
| 20 | 0x822bcc | 0x822bd5 | 1 | 2 |
| 21 | 0x822bd8 | 0x822bd8 | 2 | 2 |
| 22 | 0x822bd8 | 0x822bd8 | 1 | 1 |
| 23 | 0x822bda | 0x822bdb | 1 | 4 |
| 24 | 0x822d18 | 0x822d1e | 1 | 0 |
| 25 | 0x822be4 | 0x822be6 | 4 | 8 |
| 26 | 0x822cbc | 0x822cc0 | 1 | 1 |
| 27 | 0x822cc4 | 0x822cc8 | 2 | 1 |
| 28 | 0x822ccc | 0x822cd0 | 2 | 1 |
| 29 | 0x822cd4 | 0x822cd8 | 2 | 1 |
| 30 | 0x822cdc | 0x822ce0 | 2 | 1 |
| 31 | 0x822ce4 | 0x822ce8 | 2 | 1 |
| 32 | 0x822cec | 0x822cfd | 2 | 1 |
| 33 | 0x822cff | 0x822cff | 2 | 4 |
| 34 | 0x822d44 | 0x822d5c | 6 | 0 |
| 35 | 0x822d30 | 0x822d42 | 6 | 0 |
| 36 | 0x822d20 | 0x822d2c | 6 | 0 |
| 37 | 0x822d18 | 0x822d1e | 2 | 0 |
| 38 | 0x822a40 | 0x822a46 | 2 | 2 |
| 39 | 0x822a5c | 0x822a74 | 1 | 5 |
| 40 | 0x822a68 | 0x822a6d | 1 | 3 |
| 41 | 0x822ae0 | 0x822af2 | 1 | 2 |
| 42 | 0x822af4 | 0x822af4 | 2 | 2 |
| 43 | 0x822af4 | 0x822af4 | 1 | 1 |
| 44 | 0x822af6 | 0x822af6 | 1 | 4 |
| 45 | 0x822b7c | 0x822b82 | 1 | 0 |
| 46 | 0x822abc | 0x822ad4 | 1 | 2 |
| 47 | 0x822ad6 | 0x822ad6 | 2 | 2 |
| 48 | 0x822ad6 | 0x822ad6 | 1 | 1 |
| 49 | 0x822ad8 | 0x822ad8 | 1 | 4 |
| 50 | 0x822b7c | 0x822b82 | 1 | 0 |
| 51 | 0x822a90 | 0x822aae | 1 | 2 |
| 52 | 0x822ab0 | 0x822ab0 | 2 | 2 |
| 53 | 0x822ab0 | 0x822ab0 | 1 | 1 |
| 54 | 0x822ab2 | 0x822ab2 | 1 | 4 |
| 55 | 0x822b7c | 0x822b82 | 1 | 0 |
| 56 | 0x822a48 | 0x822a51 | 1 | 2 |
| 57 | 0x822a53 | 0x822a53 | 2 | 2 |
| 58 | 0x822a53 | 0x822a53 | 1 | 1 |
| 59 | 0x822a55 | 0x822a55 | 1 | 4 |
| 60 | 0x822b7c | 0x822b82 | 1 | 0 |
| 61 | 0x822a7c | 0x822a7c | 4 | 8 |
| 62 | 0x822b20 | 0x822b24 | 1 | 1 |
| 63 | 0x822b28 | 0x822b2c | 2 | 1 |
| 64 | 0x822b30 | 0x822b34 | 2 | 1 |
| 65 | 0x822b38 | 0x822b3c | 2 | 1 |
| 66 | 0x822b40 | 0x822b44 | 2 | 1 |
| 67 | 0x822b48 | 0x822b4c | 2 | 1 |
| 68 | 0x822b50 | 0x822b61 | 2 | 1 |
| 69 | 0x822b63 | 0x822b63 | 2 | 4 |
| 70 | 0x822ba4 | 0x822bba | 6 | 0 |
| 71 | 0x822b90 | 0x822ba0 | 6 | 0 |
| 72 | 0x822b84 | 0x822b8e | 6 | 0 |
| 73 | 0x822b7c | 0x822b82 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Dst` | param | 1 |
| `_Size` | param | 1 |
| `_Src` | param | 22 |
| `puVar3` | local | 42 |
| `puVar4` | local | 18 |
| `uVar1` | local | 28 |
| `uVar2` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Size | typedef size_t uint |
| parameter | _Dst | void * |
| parameter | _Src | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000475, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000441, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000041d, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x10000565, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x1000054d, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x10000525, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    _memmove["_memmove"]
    FUN_004f3db0_caller["FUN_004f3db0"]
    FUN_004f3db0_caller --> _memmove
    __shift_caller["__shift"]
    __shift_caller --> _memmove
    FUN_0077129f_caller["FUN_0077129f"]
    FUN_0077129f_caller --> _memmove
    ___sbh_free_block_caller["___sbh_free_block"]
    ___sbh_free_block_caller --> _memmove
    FUN_00832ceb_caller["FUN_00832ceb"]
    FUN_00832ceb_caller --> _memmove
    FUN_007b2c7b_caller["FUN_007b2c7b"]
    FUN_007b2c7b_caller --> _memmove
    BuildCatchObject_caller["BuildCatchObject"]
    BuildCatchObject_caller --> _memmove
    FUN_0078ed33_caller["FUN_0078ed33"]
    FUN_0078ed33_caller --> _memmove
    FUN_007b25d6_caller["FUN_007b25d6"]
    FUN_007b25d6_caller --> _memmove
    FUN_0077107f_caller["FUN_0077107f"]
    FUN_0077107f_caller --> _memmove
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f3db0` | `—` | `0x4f3db0` |
| `__shift` | `—` | `0x826b7e` |
| `FUN_0077129f` | `—` | `0x77129f` |
| `___sbh_free_block` | `—` | `0x82c5c9` |
| `FUN_00832ceb` | `—` | `0x832ceb` |
| `FUN_007b2c7b` | `—` | `0x7b2c7b` |
| `BuildCatchObject` | `—` | `0x82745f` |
| `FUN_0078ed33` | `—` | `0x78ed33` |
| `FUN_007b25d6` | `—` | `0x7b25d6` |
| `FUN_0077107f` | `—` | `0x77107f` |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82c8a7` | ___sbh_free_block | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f3e00` | FUN_004f3db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x771233` | FUN_0077107f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7714f9` | FUN_0077129f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78fa10` | FUN_0078ed33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b2beb` | FUN_007b25d6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b320c` | FUN_007b2c7b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x827514` | BuildCatchObject | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x827561` | BuildCatchObject | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x826b91` | __shift | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x832d55` | FUN_00832ceb | — | UNCONDITIONAL_CALL | Yes | Yes |
