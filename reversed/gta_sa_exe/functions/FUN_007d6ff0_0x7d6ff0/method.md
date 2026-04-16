# Function: `FUN_007d6ff0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d6ff0` |
| **Signature** | `undefined FUN_007d6ff0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 69 | **Edges:** 107

```mermaid
flowchart TD
    BB0["Block 0\n0x7d6ff0\n0x7d6ffd"]
    BB1["Block 1\n0x7d6fff\n0x7d700a"]
    BB2["Block 2\n0x7d700d\n0x7d7013"]
    BB3["Block 3\n0x7d7015\n0x7d701c"]
    BB4["Block 4\n0x7d704f\n0x7d7057"]
    BB5["Block 5\n0x7d7071\n0x7d7081"]
    BB6["Block 6\n0x7d7059\n0x7d706f"]
    BB7["Block 7\n0x7d7082\n0x7d7087"]
    BB8["Block 8\n0x7d701e\n0x7d704d"]
    BB9["Block 9\n0x7d708a\n0x7d7091"]
    BB10["Block 10\n0x7d7093\n0x7d70ac"]
    BB11["Block 11\n0x7d70af\n0x7d70b6"]
    BB12["Block 12\n0x7d70b8\n0x7d70d2"]
    BB13["Block 13\n0x7d70d4\n0x7d70e3"]
    BB14["Block 14\n0x7d70e5\n0x7d70f0"]
    BB15["Block 15\n0x7d70f3\n0x7d70fa"]
    BB16["Block 16\n0x7d70fc\n0x7d7107"]
    BB17["Block 17\n0x7d710a\n0x7d7110"]
    BB18["Block 18\n0x7d7112\n0x7d7118"]
    BB19["Block 19\n0x7d711a\n0x7d712e"]
    BB20["Block 20\n0x7d7131\n0x7d7136"]
    BB21["Block 21\n0x7d7138\n0x7d7140"]
    BB22["Block 22\n0x7d7142\n0x7d7149"]
    BB23["Block 23\n0x7d714b\n0x7d71a5"]
    BB24["Block 24\n0x7d71a8\n0x7d71ae"]
    BB25["Block 25\n0x7d71b0\n0x7d71b2"]
    BB26["Block 26\n0x7d71b4\n0x7d71bc"]
    BB27["Block 27\n0x7d71be\n0x7d71c5"]
    BB28["Block 28\n0x7d71c7\n0x7d71ce"]
    BB29["Block 29\n0x7d71d0\n0x7d71f9"]
    BB30["Block 30\n0x7d71fc\n0x7d7202"]
    BB31["Block 31\n0x7d7204\n0x7d7214"]
    BB32["Block 32\n0x7d7216\n0x7d722b"]
    BB33["Block 33\n0x7d722b\n0x7d722b"]
    BB34["Block 34\n0x7d7230\n0x7d7239"]
    BB35["Block 35\n0x7d723c\n0x7d7260"]
    BB36["Block 36\n0x7d7266\n0x7d726a"]
    BB37["Block 37\n0x7d726c\n0x7d7299"]
    BB38["Block 38\n0x7d729b\n0x7d72a6"]
    BB39["Block 39\n0x7d72a9\n0x7d72ad"]
    BB40["Block 40\n0x7d72af\n0x7d72c3"]
    BB41["Block 41\n0x7d72c6\n0x7d72ca"]
    BB42["Block 42\n0x7d72cc\n0x7d72e7"]
    BB43["Block 43\n0x7d72ea\n0x7d72ee"]
    BB44["Block 44\n0x7d72f0\n0x7d7304"]
    BB45["Block 45\n0x7d7307\n0x7d730b"]
    BB46["Block 46\n0x7d730d\n0x7d7321"]
    BB47["Block 47\n0x7d7324\n0x7d732b"]
    BB48["Block 48\n0x7d732d\n0x7d7341"]
    BB49["Block 49\n0x7d7344\n0x7d734a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB28
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB36
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB36
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB33
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 19 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d6ff0 | 0x7d6ffd | 0 | 2 |
| 1 | 0x7d6fff | 0x7d700a | 1 | 1 |
| 2 | 0x7d700d | 0x7d7013 | 2 | 2 |
| 3 | 0x7d7015 | 0x7d701c | 1 | 2 |
| 4 | 0x7d704f | 0x7d7057 | 1 | 2 |
| 5 | 0x7d7071 | 0x7d7081 | 1 | 1 |
| 6 | 0x7d7059 | 0x7d706f | 1 | 1 |
| 7 | 0x7d7082 | 0x7d7087 | 2 | 1 |
| 8 | 0x7d701e | 0x7d704d | 1 | 1 |
| 9 | 0x7d708a | 0x7d7091 | 3 | 2 |
| 10 | 0x7d7093 | 0x7d70ac | 1 | 1 |
| 11 | 0x7d70af | 0x7d70b6 | 2 | 2 |
| 12 | 0x7d70b8 | 0x7d70d2 | 1 | 2 |
| 13 | 0x7d70d4 | 0x7d70e3 | 1 | 2 |
| 14 | 0x7d70e5 | 0x7d70f0 | 1 | 1 |
| 15 | 0x7d70f3 | 0x7d70fa | 2 | 2 |
| 16 | 0x7d70fc | 0x7d7107 | 1 | 1 |
| 17 | 0x7d710a | 0x7d7110 | 4 | 2 |
| 18 | 0x7d7112 | 0x7d7118 | 1 | 2 |
| 19 | 0x7d711a | 0x7d712e | 1 | 1 |
| 20 | 0x7d7131 | 0x7d7136 | 3 | 2 |
| 21 | 0x7d7138 | 0x7d7140 | 1 | 2 |
| 22 | 0x7d7142 | 0x7d7149 | 1 | 2 |
| 23 | 0x7d714b | 0x7d71a5 | 2 | 1 |
| 24 | 0x7d71a8 | 0x7d71ae | 3 | 2 |
| 25 | 0x7d71b0 | 0x7d71b2 | 1 | 2 |
| 26 | 0x7d71b4 | 0x7d71bc | 1 | 2 |
| 27 | 0x7d71be | 0x7d71c5 | 1 | 2 |
| 28 | 0x7d71c7 | 0x7d71ce | 2 | 2 |
| 29 | 0x7d71d0 | 0x7d71f9 | 1 | 1 |
| 30 | 0x7d71fc | 0x7d7202 | 5 | 2 |
| 31 | 0x7d7204 | 0x7d7214 | 1 | 2 |
| 32 | 0x7d7216 | 0x7d722b | 1 | 1 |
| 33 | 0x7d722b | 0x7d722b | 2 | 2 |
| 34 | 0x7d7230 | 0x7d7239 | 1 | 1 |
| 35 | 0x7d723c | 0x7d7260 | 1 | 1 |
| 36 | 0x7d7266 | 0x7d726a | 3 | 2 |
| 37 | 0x7d726c | 0x7d7299 | 1 | 2 |
| 38 | 0x7d729b | 0x7d72a6 | 1 | 1 |
| 39 | 0x7d72a9 | 0x7d72ad | 3 | 2 |
| 40 | 0x7d72af | 0x7d72c3 | 1 | 1 |
| 41 | 0x7d72c6 | 0x7d72ca | 2 | 2 |
| 42 | 0x7d72cc | 0x7d72e7 | 1 | 1 |
| 43 | 0x7d72ea | 0x7d72ee | 2 | 2 |
| 44 | 0x7d72f0 | 0x7d7304 | 1 | 1 |
| 45 | 0x7d7307 | 0x7d730b | 2 | 2 |
| 46 | 0x7d730d | 0x7d7321 | 1 | 1 |
| 47 | 0x7d7324 | 0x7d732b | 2 | 2 |
| 48 | 0x7d732d | 0x7d7341 | 1 | 1 |
| 49 | 0x7d7344 | 0x7d734a | 2 | 2 |
| 50 | 0x7d734c | 0x7d7352 | 1 | 2 |
| 51 | 0x7d7354 | 0x7d7368 | 1 | 1 |
| 52 | 0x7d736b | 0x7d7370 | 3 | 2 |
| 53 | 0x7d7372 | 0x7d7394 | 1 | 1 |
| 54 | 0x7d7397 | 0x7d739e | 2 | 2 |
| 55 | 0x7d73a0 | 0x7d73b4 | 1 | 1 |
| 56 | 0x7d73b7 | 0x7d73be | 2 | 2 |
| 57 | 0x7d73c0 | 0x7d73d4 | 1 | 1 |
| 58 | 0x7d73d7 | 0x7d73db | 2 | 2 |
| 59 | 0x7d73dd | 0x7d73f1 | 1 | 1 |
| 60 | 0x7d73f4 | 0x7d73fb | 2 | 2 |
| 61 | 0x7d73fd | 0x7d7402 | 1 | 2 |
| 62 | 0x7d7404 | 0x7d7416 | 1 | 1 |
| 63 | 0x7d7419 | 0x7d741e | 2 | 2 |
| 64 | 0x7d7420 | 0x7d7420 | 1 | 1 |
| 65 | 0x7d7426 | 0x7d742b | 2 | 2 |
| 66 | 0x7d742d | 0x7d742d | 1 | 1 |
| 67 | 0x7d7433 | 0x7d7459 | 2 | 1 |
| 68 | 0x7d745f | 0x7d7460 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 1 |
| `iVar2` | local | 3 |
| `iVar4` | local | 7 |
| `param_1` | param | 1 |
| `puVar5` | local | 3 |
| `puVar6` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| call_arg | callee: (ram, 0x7d99a0, 8) |
| call_arg | callee: (ram, 0x7d9bd0, 8) |
| call_arg | callee: (ram, 0x7d1520, 8) |
| call_arg | callee: (ram, 0x7d7d40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| call_arg | callee: (ram, 0x7d7c00, 8) |
| call_arg | callee: (ram, 0x7d8520, 8) |
| call_arg | callee: (ram, 0x7d95b0, 8) |
| global_write | addr: (unique, 0x1000027f, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7d9f60, 8) |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| call_arg | callee: (ram, 0x7d1470, 8) |
| call_arg | callee: (ram, 0x7d75a0, 8) |
| call_arg | callee: (ram, 0x7d7470, 8) |
| call_arg | callee: (ram, 0x7d1730, 8) |
| call_arg | callee: (ram, 0x7d14d0, 8) |
| call_arg | callee: (ram, 0x7d7c00, 8) |
| call_arg | callee: (ram, 0x7d7990, 8) |
| call_arg | callee: (ram, 0x7d78c0, 8) |
| call_arg | callee: (ram, 0x7d77c0, 8) |
| call_arg | callee: (ram, 0x7d14a0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007d6ff0["FUN_007d6ff0"]
    FUN_007d3e90_caller["FUN_007d3e90"]
    FUN_007d3e90_caller --> FUN_007d6ff0
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007d6ff0 -->|"call"| FUN_007d34f0_callee
    FUN_007d99a0_callee["FUN_007d99a0"]
    FUN_007d6ff0 -->|"call"| FUN_007d99a0_callee
    FUN_007d9bd0_callee["FUN_007d9bd0"]
    FUN_007d6ff0 -->|"call"| FUN_007d9bd0_callee
    FUN_007d1520_callee["FUN_007d1520"]
    FUN_007d6ff0 -->|"call"| FUN_007d1520_callee
    FUN_007d7d40_callee["FUN_007d7d40"]
    FUN_007d6ff0 -->|"call"| FUN_007d7d40_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007d6ff0 -->|"call"| FUN_007d3510_callee
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007d6ff0 -->|"call"| FUN_007d34f0_callee
    FUN_007d7c00_callee["FUN_007d7c00"]
    FUN_007d6ff0 -->|"call"| FUN_007d7c00_callee
    FUN_007d8520_callee["FUN_007d8520"]
    FUN_007d6ff0 -->|"call"| FUN_007d8520_callee
    FUN_007d95b0_callee["FUN_007d95b0"]
    FUN_007d6ff0 -->|"call"| FUN_007d95b0_callee
    FUN_007d9f60_callee["FUN_007d9f60"]
    FUN_007d6ff0 -->|"call"| FUN_007d9f60_callee
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007d6ff0 -->|"call"| FUN_007d34f0_callee
    FUN_007d1470_callee["FUN_007d1470"]
    FUN_007d6ff0 -->|"call"| FUN_007d1470_callee
    FUN_007d75a0_callee["FUN_007d75a0"]
    FUN_007d6ff0 -->|"call"| FUN_007d75a0_callee
    FUN_007d7470_callee["FUN_007d7470"]
    FUN_007d6ff0 -->|"call"| FUN_007d7470_callee
    FUN_007d1730_callee["FUN_007d1730"]
    FUN_007d6ff0 -->|"call"| FUN_007d1730_callee
    FUN_007d14d0_callee["FUN_007d14d0"]
    FUN_007d6ff0 -->|"call"| FUN_007d14d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d3e90` | `—` | `0x7d3e90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7d7005` | No | No |  |
| `FUN_007d99a0` | `—` | `0x7d99a0` | `0x7d7045` | No | No |  |
| `FUN_007d9bd0` | `—` | `0x7d9bd0` | `0x7d7082` | No | No |  |
| `FUN_007d1520` | `—` | `0x7d1520` | `0x7d70a7` | No | No |  |
| `FUN_007d7d40` | `—` | `0x7d7d40` | `0x7d70c8` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7d70eb` | No | No |  |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7d7102` | No | No |  |
| `FUN_007d7c00` | `—` | `0x7d7c00` | `0x7d7129` | No | No |  |
| `FUN_007d8520` | `—` | `0x7d8520` | `0x7d71a0` | No | No |  |
| `FUN_007d95b0` | `—` | `0x7d95b0` | `0x7d71f4` | No | No |  |
| `FUN_007d9f60` | `—` | `0x7d9f60` | `0x7d7289` | No | No |  |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7d72a1` | No | No |  |
| `FUN_007d1470` | `—` | `0x7d1470` | `0x7d72be` | No | No |  |
| `FUN_007d75a0` | `—` | `0x7d75a0` | `0x7d72e2` | No | No |  |
| `FUN_007d7470` | `—` | `0x7d7470` | `0x7d72ff` | No | No |  |
| `FUN_007d1730` | `—` | `0x7d1730` | `0x7d731c` | No | No |  |
| `FUN_007d14d0` | `—` | `0x7d14d0` | `0x7d733c` | No | No |  |
| `FUN_007d7c00` | `—` | `0x7d7c00` | `0x7d7363` | No | No |  |
| `FUN_007d7990` | `—` | `0x7d7990` | `0x7d738f` | No | No |  |
| `FUN_007d78c0` | `—` | `0x7d78c0` | `0x7d73af` | No | No |  |
| `FUN_007d77c0` | `—` | `0x7d77c0` | `0x7d73cf` | No | No |  |
| `FUN_007d14a0` | `—` | `0x7d14a0` | `0x7d73ec` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7d7414` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d420b` | FUN_007d3e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
