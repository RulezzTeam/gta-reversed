# Function: `FUN_00643a60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x643a60` |
| **Signature** | `undefined FUN_00643a60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x643a60\n0x643a8f"]
    BB1["Block 1\n0x643a95\n0x643a9d"]
    BB2["Block 2\n0x643aa3\n0x643aae"]
    BB3["Block 3\n0x643ab4\n0x643abf"]
    BB4["Block 4\n0x643ac5\n0x643ac9"]
    BB5["Block 5\n0x643acb\n0x643ad6"]
    BB6["Block 6\n0x643adc\n0x643ae8"]
    BB7["Block 7\n0x643aea\n0x643af1"]
    BB8["Block 8\n0x643c3c\n0x643c3f"]
    BB9["Block 9\n0x643af7\n0x643b07"]
    BB10["Block 10\n0x643b09\n0x643b0b"]
    BB11["Block 11\n0x643b0d\n0x643b0f"]
    BB12["Block 12\n0x643b11\n0x643b1c"]
    BB13["Block 13\n0x643b1e\n0x643b36"]
    BB14["Block 14\n0x643b45\n0x643b45"]
    BB15["Block 15\n0x643b38\n0x643b43"]
    BB16["Block 16\n0x643b47\n0x643b76"]
    BB17["Block 17\n0x643b7b\n0x643b89"]
    BB18["Block 18\n0x643bac\n0x643bb8"]
    BB19["Block 19\n0x643bc4\n0x643bd2"]
    BB20["Block 20\n0x643bd4\n0x643bd7"]
    BB21["Block 21\n0x643bd9\n0x643be0"]
    BB22["Block 22\n0x643be2\n0x643bee"]
    BB23["Block 23\n0x643bf0\n0x643bf5"]
    BB24["Block 24\n0x643bf7\n0x643bfc"]
    BB25["Block 25\n0x643bfe\n0x643c03"]
    BB26["Block 26\n0x643c05\n0x643c19"]
    BB27["Block 27\n0x643c1b\n0x643c34"]
    BB28["Block 28\n0x643bba\n0x643bbf"]
    BB29["Block 29\n0x643b8b\n0x643b96"]
    BB30["Block 30\n0x643ba2\n0x643ba7"]
    BB31["Block 31\n0x643b98\n0x643b9d"]
    BB32["Block 32\n0x643c44\n0x643c44"]
    BB33["Block 33\n0x643c49\n0x643c53"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB32
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB29
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB28
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB33
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB33
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB33
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB26
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB26
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB33
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB33
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB33
    BB28 -->|"fallthrough"| BB32
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x643a60 | 0x643a8f | 0 | 2 |
| 1 | 0x643a95 | 0x643a9d | 1 | 2 |
| 2 | 0x643aa3 | 0x643aae | 1 | 2 |
| 3 | 0x643ab4 | 0x643abf | 1 | 2 |
| 4 | 0x643ac5 | 0x643ac9 | 1 | 2 |
| 5 | 0x643acb | 0x643ad6 | 1 | 2 |
| 6 | 0x643adc | 0x643ae8 | 2 | 2 |
| 7 | 0x643aea | 0x643af1 | 1 | 2 |
| 8 | 0x643c3c | 0x643c3f | 6 | 1 |
| 9 | 0x643af7 | 0x643b07 | 2 | 2 |
| 10 | 0x643b09 | 0x643b0b | 1 | 2 |
| 11 | 0x643b0d | 0x643b0f | 1 | 2 |
| 12 | 0x643b11 | 0x643b1c | 1 | 2 |
| 13 | 0x643b1e | 0x643b36 | 1 | 2 |
| 14 | 0x643b45 | 0x643b45 | 1 | 1 |
| 15 | 0x643b38 | 0x643b43 | 1 | 1 |
| 16 | 0x643b47 | 0x643b76 | 2 | 1 |
| 17 | 0x643b7b | 0x643b89 | 5 | 2 |
| 18 | 0x643bac | 0x643bb8 | 1 | 2 |
| 19 | 0x643bc4 | 0x643bd2 | 1 | 2 |
| 20 | 0x643bd4 | 0x643bd7 | 1 | 2 |
| 21 | 0x643bd9 | 0x643be0 | 1 | 2 |
| 22 | 0x643be2 | 0x643bee | 1 | 2 |
| 23 | 0x643bf0 | 0x643bf5 | 1 | 2 |
| 24 | 0x643bf7 | 0x643bfc | 1 | 2 |
| 25 | 0x643bfe | 0x643c03 | 1 | 2 |
| 26 | 0x643c05 | 0x643c19 | 4 | 2 |
| 27 | 0x643c1b | 0x643c34 | 1 | 1 |
| 28 | 0x643bba | 0x643bbf | 1 | 1 |
| 29 | 0x643b8b | 0x643b96 | 1 | 2 |
| 30 | 0x643ba2 | 0x643ba7 | 1 | 1 |
| 31 | 0x643b98 | 0x643b9d | 1 | 1 |
| 32 | 0x643c44 | 0x643c44 | 4 | 1 |
| 33 | 0x643c49 | 0x643c53 | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 4 |
| `iVar3` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 19 |
| `pvStack_c` | local | 19 |
| `sVar1` | local | 1 |
| `uStack_4` | local | 22 |
| `uVar4` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x64eec0, 8) |
| call_arg | callee: (ram, 0x64eee0, 8) |
| call_arg | callee: (ram, 0x5f7e80, 8) |
| call_arg | callee: (ram, 0x5f69c0, 8) |
| call_arg | callee: (ram, 0x4b5620, 8) |
| call_arg | callee: (ram, 0x48e1c0, 8) |
| call_arg | callee: (ram, 0x4adfd0, 8) |
| call_arg | callee: (ram, 0x5f7470, 8) |
| call_arg | callee: (ram, 0x4ae070, 8) |
| call_arg | callee: (ram, 0x63e040, 8) |
| call_arg | callee: (ram, 0x6528f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x63e040, 8) |
| call_arg | callee: (ram, 0x401c6d, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00643a60["FUN_00643a60"]
    FUN_00643d00_caller["FUN_00643d00"]
    FUN_00643d00_caller --> FUN_00643a60
    FUN_0064eec0_callee["FUN_0064eec0"]
    FUN_00643a60 -->|"call"| FUN_0064eec0_callee
    FUN_0064eee0_callee["FUN_0064eee0"]
    FUN_00643a60 -->|"call"| FUN_0064eee0_callee
    FUN_005f7e80_callee["FUN_005f7e80"]
    FUN_00643a60 -->|"call"| FUN_005f7e80_callee
    FUN_005f69c0_callee["FUN_005f69c0"]
    FUN_00643a60 -->|"call"| FUN_005f69c0_callee
    FUN_004b5620_callee["FUN_004b5620"]
    FUN_00643a60 -->|"call"| FUN_004b5620_callee
    thunk_FUN_0156dc10_callee["thunk_FUN_0156dc10"]
    FUN_00643a60 -->|"call"| thunk_FUN_0156dc10_callee
    FUN_004adfd0_callee["FUN_004adfd0"]
    FUN_00643a60 -->|"call"| FUN_004adfd0_callee
    FUN_005f7470_callee["FUN_005f7470"]
    FUN_00643a60 -->|"call"| FUN_005f7470_callee
    FUN_004ae070_callee["FUN_004ae070"]
    FUN_00643a60 -->|"call"| FUN_004ae070_callee
    FUN_0063e040_callee["FUN_0063e040"]
    FUN_00643a60 -->|"call"| FUN_0063e040_callee
    FUN_006528f0_callee["FUN_006528f0"]
    FUN_00643a60 -->|"call"| FUN_006528f0_callee
    FUN_0063e040_callee["FUN_0063e040"]
    FUN_00643a60 -->|"call"| FUN_0063e040_callee
    FUN_00401c6d_callee["FUN_00401c6d"]
    FUN_00643a60 -->|"call"| FUN_00401c6d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00643d00` | `—` | `0x643d00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0064eec0` | `—` | `0x64eec0` | `0x643aa4` | No | No |  |
| `FUN_0064eee0` | `—` | `0x64eee0` | `0x643ab5` | No | No |  |
| `FUN_005f7e80` | `—` | `0x5f7e80` | `0x643af8` | No | No |  |
| `FUN_005f69c0` | `—` | `0x5f69c0` | `0x643b15` | No | No |  |
| `FUN_004b5620` | `—` | `0x4b5620` | `0x643b20` | No | No |  |
| `thunk_FUN_0156dc10` | `—` | `0x48e1c0` | `0x643b3e` | No | Yes | FUN_0156dc10 |
| `FUN_004adfd0` | `—` | `0x4adfd0` | `0x643b54` | No | No |  |
| `FUN_005f7470` | `—` | `0x5f7470` | `0x643b69` | No | No |  |
| `FUN_004ae070` | `—` | `0x4ae070` | `0x643b76` | No | No |  |
| `FUN_0063e040` | `—` | `0x63e040` | `0x643bc9` | No | No |  |
| `FUN_006528f0` | `—` | `0x6528f0` | `0x643c0f` | No | No |  |
| `FUN_0063e040` | `—` | `0x63e040` | `0x643c44` | No | No |  |
| `FUN_00401c6d` | `—` | `0x401c6d` | `0x643c53` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x643dd9` | FUN_00643d00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643df1` | FUN_00643d00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x86e714` | — | — | DATA | No | Yes |
| `0x86ead0` | — | — | DATA | No | Yes |
| `0x86eb00` | — | — | DATA | No | Yes |
| `0x86eb30` | — | — | DATA | No | Yes |
| `0x86eb60` | — | — | DATA | No | Yes |
