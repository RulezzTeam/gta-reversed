# Function: `FUN_007eaab0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7eaab0` |
| **Signature** | `undefined FUN_007eaab0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 66 | **Edges:** 97

```mermaid
flowchart TD
    BB0["Block 0\n0x7eaab0\n0x7eab18"]
    BB1["Block 1\n0x7eab1a\n0x7eab2b"]
    BB2["Block 2\n0x7eab2d\n0x7eab3a"]
    BB3["Block 3\n0x7eab3c\n0x7eab45"]
    BB4["Block 4\n0x7eab54\n0x7eab5b"]
    BB5["Block 5\n0x7eab5f\n0x7eab63"]
    BB6["Block 6\n0x7eab65\n0x7eab69"]
    BB7["Block 7\n0x7eab6b\n0x7eab71"]
    BB8["Block 8\n0x7eab73\n0x7eab77"]
    BB9["Block 9\n0x7eab79\n0x7eab79"]
    BB10["Block 10\n0x7eab7e\n0x7eab82"]
    BB11["Block 11\n0x7eab84\n0x7eab85"]
    BB12["Block 12\n0x7eab87\n0x7eab8d"]
    BB13["Block 13\n0x7eab8f\n0x7eab93"]
    BB14["Block 14\n0x7eab95\n0x7eaba0"]
    BB15["Block 15\n0x7eaba0\n0x7eaba0"]
    BB16["Block 16\n0x7eaba2\n0x7eaba6"]
    BB17["Block 17\n0x7eabca\n0x7eabd9"]
    BB18["Block 18\n0x7eaba8\n0x7eabad"]
    BB19["Block 19\n0x7eabaf\n0x7eabc8"]
    BB20["Block 20\n0x7eabca\n0x7eabd9"]
    BB21["Block 21\n0x7eabda\n0x7eabe8"]
    BB22["Block 22\n0x7eabea\n0x7eabea"]
    BB23["Block 23\n0x7eabec\n0x7eabfb"]
    BB24["Block 24\n0x7eabfd\n0x7eabff"]
    BB25["Block 25\n0x7eac01\n0x7eac0c"]
    BB26["Block 26\n0x7eac0e\n0x7eac29"]
    BB27["Block 27\n0x7eac2d\n0x7eac37"]
    BB28["Block 28\n0x7eac39\n0x7eac84"]
    BB29["Block 29\n0x7eac8a\n0x7eac99"]
    BB30["Block 30\n0x7eac9d\n0x7eaca9"]
    BB31["Block 31\n0x7eaca9\n0x7eaca9"]
    BB32["Block 32\n0x7eacaf\n0x7eacc1"]
    BB33["Block 33\n0x7eacc7\n0x7eaccf"]
    BB34["Block 34\n0x7eacd9\n0x7eacfc"]
    BB35["Block 35\n0x7eacfe\n0x7eacfe"]
    BB36["Block 36\n0x7ead00\n0x7ead16"]
    BB37["Block 37\n0x7ead18\n0x7ead25"]
    BB38["Block 38\n0x7ead2a\n0x7ead2a"]
    BB39["Block 39\n0x7ead2c\n0x7ead36"]
    BB40["Block 40\n0x7ead38\n0x7ead3d"]
    BB41["Block 41\n0x7ead3f\n0x7ead58"]
    BB42["Block 42\n0x7eaf4e\n0x7eaf5d"]
    BB43["Block 43\n0x7ead5e\n0x7ead8d"]
    BB44["Block 44\n0x7eadcb\n0x7eadd2"]
    BB45["Block 45\n0x7ead8f\n0x7eadc9"]
    BB46["Block 46\n0x7eadd4\n0x7eadde"]
    BB47["Block 47\n0x7eade8\n0x7eae0b"]
    BB48["Block 48\n0x7eae14\n0x7eae1f"]
    BB49["Block 49\n0x7eae35\n0x7eae52"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB5
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB10
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB20
    BB18 -->|"fallthrough"| BB15
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB23
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB25
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB47
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB41
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB41
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB38
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB34
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB49
    MORE["... 16 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7eaab0 | 0x7eab18 | 0 | 1 |
| 1 | 0x7eab1a | 0x7eab2b | 2 | 2 |
| 2 | 0x7eab2d | 0x7eab3a | 1 | 2 |
| 3 | 0x7eab3c | 0x7eab45 | 1 | 1 |
| 4 | 0x7eab54 | 0x7eab5b | 1 | 1 |
| 5 | 0x7eab5f | 0x7eab63 | 2 | 2 |
| 6 | 0x7eab65 | 0x7eab69 | 1 | 2 |
| 7 | 0x7eab6b | 0x7eab71 | 2 | 2 |
| 8 | 0x7eab73 | 0x7eab77 | 1 | 1 |
| 9 | 0x7eab79 | 0x7eab79 | 2 | 1 |
| 10 | 0x7eab7e | 0x7eab82 | 2 | 2 |
| 11 | 0x7eab84 | 0x7eab85 | 1 | 2 |
| 12 | 0x7eab87 | 0x7eab8d | 2 | 2 |
| 13 | 0x7eab8f | 0x7eab93 | 1 | 1 |
| 14 | 0x7eab95 | 0x7eaba0 | 2 | 1 |
| 15 | 0x7eaba0 | 0x7eaba0 | 2 | 2 |
| 16 | 0x7eaba2 | 0x7eaba6 | 1 | 2 |
| 17 | 0x7eabca | 0x7eabd9 | 1 | 0 |
| 18 | 0x7eaba8 | 0x7eabad | 1 | 1 |
| 19 | 0x7eabaf | 0x7eabc8 | 1 | 2 |
| 20 | 0x7eabca | 0x7eabd9 | 1 | 0 |
| 21 | 0x7eabda | 0x7eabe8 | 1 | 2 |
| 22 | 0x7eabea | 0x7eabea | 1 | 1 |
| 23 | 0x7eabec | 0x7eabfb | 2 | 2 |
| 24 | 0x7eabfd | 0x7eabff | 2 | 1 |
| 25 | 0x7eac01 | 0x7eac0c | 2 | 2 |
| 26 | 0x7eac0e | 0x7eac29 | 1 | 1 |
| 27 | 0x7eac2d | 0x7eac37 | 2 | 2 |
| 28 | 0x7eac39 | 0x7eac84 | 1 | 2 |
| 29 | 0x7eac8a | 0x7eac99 | 1 | 1 |
| 30 | 0x7eac9d | 0x7eaca9 | 2 | 1 |
| 31 | 0x7eaca9 | 0x7eaca9 | 3 | 2 |
| 32 | 0x7eacaf | 0x7eacc1 | 1 | 2 |
| 33 | 0x7eacc7 | 0x7eaccf | 1 | 1 |
| 34 | 0x7eacd9 | 0x7eacfc | 2 | 2 |
| 35 | 0x7eacfe | 0x7eacfe | 1 | 1 |
| 36 | 0x7ead00 | 0x7ead16 | 2 | 2 |
| 37 | 0x7ead18 | 0x7ead25 | 1 | 2 |
| 38 | 0x7ead2a | 0x7ead2a | 2 | 2 |
| 39 | 0x7ead2c | 0x7ead36 | 1 | 2 |
| 40 | 0x7ead38 | 0x7ead3d | 1 | 1 |
| 41 | 0x7ead3f | 0x7ead58 | 4 | 2 |
| 42 | 0x7eaf4e | 0x7eaf5d | 1 | 0 |
| 43 | 0x7ead5e | 0x7ead8d | 1 | 2 |
| 44 | 0x7eadcb | 0x7eadd2 | 1 | 1 |
| 45 | 0x7ead8f | 0x7eadc9 | 1 | 1 |
| 46 | 0x7eadd4 | 0x7eadde | 2 | 2 |
| 47 | 0x7eade8 | 0x7eae0b | 2 | 2 |
| 48 | 0x7eae14 | 0x7eae1f | 1 | 2 |
| 49 | 0x7eae35 | 0x7eae52 | 1 | 1 |
| 50 | 0x7eae21 | 0x7eae33 | 1 | 1 |
| 51 | 0x7eae55 | 0x7eae58 | 2 | 1 |
| 52 | 0x7eae0d | 0x7eae12 | 1 | 1 |
| 53 | 0x7eae5c | 0x7eae6f | 2 | 2 |
| 54 | 0x7eae71 | 0x7eae75 | 1 | 1 |
| 55 | 0x7eae78 | 0x7eae8e | 2 | 2 |
| 56 | 0x7eae94 | 0x7eaea1 | 2 | 1 |
| 57 | 0x7eaea1 | 0x7eaea1 | 2 | 2 |
| 58 | 0x7eaea3 | 0x7eaea9 | 1 | 1 |
| 59 | 0x7eaeab | 0x7eaeca | 1 | 2 |
| 60 | 0x7eaecc | 0x7eaee8 | 2 | 2 |
| 61 | 0x7eaf02 | 0x7eaf21 | 1 | 2 |
| 62 | 0x7eaf2b | 0x7eaf2d | 2 | 2 |
| 63 | 0x7eaf33 | 0x7eaf38 | 1 | 2 |
| 64 | 0x7eaf3e | 0x7eaf4d | 1 | 0 |
| 65 | 0x7eab47 | 0x7eab53 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_bc` | local | 3 |
| `bVar14` | local | 1 |
| `iStack_cc` | local | 3 |
| `iStack_d0` | local | 3 |
| `iStack_f4` | local | 9 |
| `iVar13` | local | 5 |
| `iVar16` | local | 5 |
| `iVar17` | local | 11 |
| `iVar3` | local | 3 |
| `iVar8` | local | 12 |
| `param_1` | param | 3 |
| `param_10` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `piVar6` | local | 3 |
| `puStack_e8` | local | 3 |
| `puStack_ec` | local | 5 |
| `puVar1` | local | 3 |
| `puVar11` | local | 3 |
| `uStack_d4` | local | 11 |
| `uStack_d8` | local | 8 |
| `uStack_dc` | local | 5 |
| `uStack_e0` | local | 5 |
| `uStack_f8` | local | 6 |
| `uStack_fc` | local | 6 |
| `uVar10` | local | 7 |
| `uVar12` | local | 7 |
| `uVar15` | local | 17 |
| `uVar18` | local | 7 |
| `uVar2` | local | 3 |
| `uVar4` | local | 1 |
| `uVar5` | local | 9 |
| `uVar7` | local | 7 |
| `uVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_8 | int |
| parameter | param_7 | uint * |
| parameter | param_6 | uint * |
| parameter | param_5 | int |
| parameter | param_10 | uint * |
| parameter | param_9 | uint * |
| parameter | param_4 | int |
| parameter | param_3 | uint |
| parameter | param_2 | uint |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (stack, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (stack, 0x24, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007eaab0["FUN_007eaab0"]
    FUN_007eaf60_caller["FUN_007eaf60"]
    FUN_007eaf60_caller --> FUN_007eaab0
    FUN_007eaa00_caller["FUN_007eaa00"]
    FUN_007eaa00_caller --> FUN_007eaab0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007eaf60` | `—` | `0x7eaf60` |
| `FUN_007eaa00` | `—` | `0x7eaa00` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7eaa50` | FUN_007eaa00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7eafc1` | FUN_007eaf60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7eb00d` | FUN_007eaf60 | — | UNCONDITIONAL_CALL | Yes | Yes |
