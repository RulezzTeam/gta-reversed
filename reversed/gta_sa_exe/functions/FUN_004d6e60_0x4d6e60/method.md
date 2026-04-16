# Function: `FUN_004d6e60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d6e60` |
| **Signature** | `undefined FUN_004d6e60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 56 | **Edges:** 104

```mermaid
flowchart TD
    BB0["Block 0\n0x4d6e60\n0x4d6e97"]
    BB1["Block 1\n0x4d6ea2\n0x4d6eb3"]
    BB2["Block 2\n0x4d6eb5\n0x4d6ebc"]
    BB3["Block 3\n0x4d6ebe\n0x4d6ec5"]
    BB4["Block 4\n0x4d6ec7\n0x4d6ece"]
    BB5["Block 5\n0x4d6ed0\n0x4d6eeb"]
    BB6["Block 6\n0x4d6e99\n0x4d6ea0"]
    BB7["Block 7\n0x4d6ef3\n0x4d6ef6"]
    BB8["Block 8\n0x4d6efc\n0x4d6f03"]
    BB9["Block 9\n0x4d6f30\n0x4d6f37"]
    BB10["Block 10\n0x4d6f3d\n0x4d6f45"]
    BB11["Block 11\n0x4d6f05\n0x4d6f2e"]
    BB12["Block 12\n0x4d6f4d\n0x4d6f50"]
    BB13["Block 13\n0x4d6f56\n0x4d6f6c"]
    BB14["Block 14\n0x4d7120\n0x4d7125"]
    BB15["Block 15\n0x4d7119\n0x4d711e"]
    BB16["Block 16\n0x4d7135\n0x4d713a"]
    BB17["Block 17\n0x4d717e\n0x4d7182"]
    BB18["Block 18\n0x4d7178\n0x4d717c"]
    BB19["Block 19\n0x4d7172\n0x4d7176"]
    BB20["Block 20\n0x4d716c\n0x4d7170"]
    BB21["Block 21\n0x4d7166\n0x4d716a"]
    BB22["Block 22\n0x4d7160\n0x4d7164"]
    BB23["Block 23\n0x4d715a\n0x4d715e"]
    BB24["Block 24\n0x4d7154\n0x4d7158"]
    BB25["Block 25\n0x4d714e\n0x4d7152"]
    BB26["Block 26\n0x4d7148\n0x4d714c"]
    BB27["Block 27\n0x4d7143\n0x4d7146"]
    BB28["Block 28\n0x4d70ed\n0x4d70f2"]
    BB29["Block 29\n0x4d710b\n0x4d7110"]
    BB30["Block 30\n0x4d712e\n0x4d7133"]
    BB31["Block 31\n0x4d70d9\n0x4d70de"]
    BB32["Block 32\n0x4d6f87\n0x4d6f8e"]
    BB33["Block 33\n0x4d713c\n0x4d7141"]
    BB34["Block 34\n0x4d70b8\n0x4d70c0"]
    BB35["Block 35\n0x4d6f7d\n0x4d6f82"]
    BB36["Block 36\n0x4d7112\n0x4d7117"]
    BB37["Block 37\n0x4d7184\n0x4d7189"]
    BB38["Block 38\n0x4d6f93\n0x4d6f98"]
    BB39["Block 39\n0x4d70e3\n0x4d70e8"]
    BB40["Block 40\n0x4d70f7\n0x4d70fc"]
    BB41["Block 41\n0x4d7101\n0x4d7106"]
    BB42["Block 42\n0x4d70cf\n0x4d70d4"]
    BB43["Block 43\n0x4d7127\n0x4d712c"]
    BB44["Block 44\n0x4d6f73\n0x4d6f78"]
    BB45["Block 45\n0x4d6f9d\n0x4d6fa2"]
    BB46["Block 46\n0x4d70c5\n0x4d70ca"]
    BB47["Block 47\n0x4d700f\n0x4d7014"]
    BB48["Block 48\n0x4d6fb8\n0x4d6ff6"]
    BB49["Block 49\n0x4d7005\n0x4d700a"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB13 -->|"switch case"| BB49
    BB13 -->|"switch case"| BB48
    BB13 -->|"switch case"| BB47
    BB13 -->|"switch case"| BB46
    BB13 -->|"switch case"| BB45
    BB13 -->|"switch case"| BB44
    BB13 -->|"switch case"| BB43
    BB13 -->|"switch case"| BB42
    BB13 -->|"switch case"| BB41
    BB13 -->|"switch case"| BB40
    BB13 -->|"switch case"| BB39
    BB13 -->|"switch case"| BB38
    BB13 -->|"switch case"| BB37
    BB13 -->|"switch case"| BB36
    BB13 -->|"switch case"| BB35
    BB13 -->|"switch case"| BB34
    BB13 -->|"switch case"| BB33
    BB13 -->|"switch case"| BB32
    BB13 -->|"switch case"| BB31
    BB13 -->|"switch case"| BB30
    BB13 -->|"switch case"| BB29
    BB13 -->|"switch case"| BB28
    BB13 -->|"switch case"| BB27
    BB13 -->|"switch case"| BB26
    BB13 -->|"switch case"| BB25
    BB13 -->|"switch case"| BB24
    BB13 -->|"switch case"| BB23
    BB13 -->|"switch case"| BB22
    BB13 -->|"switch case"| BB21
    BB13 -->|"switch case"| BB20
    BB13 -->|"switch case"| BB19
    BB13 -->|"switch case"| BB18
    BB13 -->|"switch case"| BB17
    BB13 -->|"switch case"| BB16
    BB13 -->|"switch case"| BB15
    BB13 -->|"switch case"| BB14
    MORE["... 6 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d6e60 | 0x4d6e97 | 0 | 2 |
| 1 | 0x4d6ea2 | 0x4d6eb3 | 1 | 2 |
| 2 | 0x4d6eb5 | 0x4d6ebc | 1 | 2 |
| 3 | 0x4d6ebe | 0x4d6ec5 | 1 | 2 |
| 4 | 0x4d6ec7 | 0x4d6ece | 1 | 2 |
| 5 | 0x4d6ed0 | 0x4d6eeb | 1 | 1 |
| 6 | 0x4d6e99 | 0x4d6ea0 | 1 | 1 |
| 7 | 0x4d6ef3 | 0x4d6ef6 | 5 | 2 |
| 8 | 0x4d6efc | 0x4d6f03 | 2 | 2 |
| 9 | 0x4d6f30 | 0x4d6f37 | 1 | 2 |
| 10 | 0x4d6f3d | 0x4d6f45 | 1 | 1 |
| 11 | 0x4d6f05 | 0x4d6f2e | 1 | 1 |
| 12 | 0x4d6f4d | 0x4d6f50 | 2 | 2 |
| 13 | 0x4d6f56 | 0x4d6f6c | 1 | 41 |
| 14 | 0x4d7120 | 0x4d7125 | 1 | 1 |
| 15 | 0x4d7119 | 0x4d711e | 1 | 1 |
| 16 | 0x4d7135 | 0x4d713a | 1 | 1 |
| 17 | 0x4d717e | 0x4d7182 | 1 | 1 |
| 18 | 0x4d7178 | 0x4d717c | 1 | 1 |
| 19 | 0x4d7172 | 0x4d7176 | 1 | 1 |
| 20 | 0x4d716c | 0x4d7170 | 1 | 1 |
| 21 | 0x4d7166 | 0x4d716a | 1 | 1 |
| 22 | 0x4d7160 | 0x4d7164 | 1 | 1 |
| 23 | 0x4d715a | 0x4d715e | 1 | 1 |
| 24 | 0x4d7154 | 0x4d7158 | 1 | 1 |
| 25 | 0x4d714e | 0x4d7152 | 1 | 1 |
| 26 | 0x4d7148 | 0x4d714c | 1 | 1 |
| 27 | 0x4d7143 | 0x4d7146 | 1 | 1 |
| 28 | 0x4d70ed | 0x4d70f2 | 1 | 1 |
| 29 | 0x4d710b | 0x4d7110 | 1 | 1 |
| 30 | 0x4d712e | 0x4d7133 | 1 | 1 |
| 31 | 0x4d70d9 | 0x4d70de | 1 | 1 |
| 32 | 0x4d6f87 | 0x4d6f8e | 1 | 1 |
| 33 | 0x4d713c | 0x4d7141 | 1 | 1 |
| 34 | 0x4d70b8 | 0x4d70c0 | 1 | 1 |
| 35 | 0x4d6f7d | 0x4d6f82 | 1 | 1 |
| 36 | 0x4d7112 | 0x4d7117 | 1 | 1 |
| 37 | 0x4d7184 | 0x4d7189 | 1 | 1 |
| 38 | 0x4d6f93 | 0x4d6f98 | 1 | 1 |
| 39 | 0x4d70e3 | 0x4d70e8 | 1 | 1 |
| 40 | 0x4d70f7 | 0x4d70fc | 1 | 1 |
| 41 | 0x4d7101 | 0x4d7106 | 1 | 1 |
| 42 | 0x4d70cf | 0x4d70d4 | 1 | 1 |
| 43 | 0x4d7127 | 0x4d712c | 1 | 1 |
| 44 | 0x4d6f73 | 0x4d6f78 | 1 | 1 |
| 45 | 0x4d6f9d | 0x4d6fa2 | 1 | 1 |
| 46 | 0x4d70c5 | 0x4d70ca | 1 | 1 |
| 47 | 0x4d700f | 0x4d7014 | 1 | 1 |
| 48 | 0x4d6fb8 | 0x4d6ff6 | 1 | 1 |
| 49 | 0x4d7005 | 0x4d700a | 1 | 1 |
| 50 | 0x4d7019 | 0x4d7027 | 1 | 1 |
| 51 | 0x4d6ffb | 0x4d7000 | 1 | 1 |
| 52 | 0x4d6fa7 | 0x4d6fb6 | 1 | 1 |
| 53 | 0x4d7028 | 0x4d7055 | 2 | 1 |
| 54 | 0x4d705a | 0x4d706a | 1 | 1 |
| 55 | 0x4d718c | 0x4d7191 | 43 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `fVar5` | local | 2 |
| `iVar4` | local | 4 |
| `in_ECX` | local | 1 |
| `sVar3` | local | 3 |
| `uStack_10` | local | 16 |
| `uStack_14` | local | 16 |
| `uStack_18` | local | 16 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x72ddc0, 8) |
| call_arg | callee: (ram, 0x72ddb0, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x4d80b0, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| call_arg | callee: (ram, 0x4d7f20, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x4d80b0, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| call_arg | callee: (ram, 0x4d7f20, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x558fa0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x40154a, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_004d6e60["FUN_004d6e60"]
    FUN_004d76c0_caller["FUN_004d76c0"]
    FUN_004d76c0_caller --> FUN_004d6e60
    FUN_0072ddc0_callee["FUN_0072ddc0"]
    FUN_004d6e60 -->|"call"| FUN_0072ddc0_callee
    FUN_0072ddb0_callee["FUN_0072ddb0"]
    FUN_004d6e60 -->|"call"| FUN_0072ddb0_callee
    FUN_004d80b0_callee["FUN_004d80b0"]
    FUN_004d6e60 -->|"call"| FUN_004d80b0_callee
    FUN_004082c0_callee["FUN_004082c0"]
    FUN_004d6e60 -->|"call"| FUN_004082c0_callee
    FUN_004d7f20_callee["FUN_004d7f20"]
    FUN_004d6e60 -->|"call"| FUN_004d7f20_callee
    FUN_004d80b0_callee["FUN_004d80b0"]
    FUN_004d6e60 -->|"call"| FUN_004d80b0_callee
    FUN_004082c0_callee["FUN_004082c0"]
    FUN_004d6e60 -->|"call"| FUN_004082c0_callee
    FUN_004d7f20_callee["FUN_004d7f20"]
    FUN_004d6e60 -->|"call"| FUN_004d7f20_callee
    FUN_00558fa0_callee["FUN_00558fa0"]
    FUN_004d6e60 -->|"call"| FUN_00558fa0_callee
    FUN_0040154a_callee["FUN_0040154a"]
    FUN_004d6e60 -->|"call"| FUN_0040154a_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d76c0` | `—` | `0x4d76c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0072ddc0` | `—` | `0x72ddc0` | `0x4d6ebe` | No | No |  |
| `FUN_0072ddb0` | `—` | `0x72ddb0` | `0x4d6ec7` | No | No |  |
| `FUN_004d80b0` | `—` | `0x4d80b0` | `0x4d6fc7` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x4d6fd3` | No | No |  |
| `FUN_004d7f20` | `—` | `0x4d7f20` | `0x4d6fe2` | No | No |  |
| `FUN_004d80b0` | `—` | `0x4d80b0` | `0x4d7028` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x4d7034` | No | No |  |
| `FUN_004d7f20` | `—` | `0x4d7f20` | `0x4d7043` | No | No |  |
| `FUN_00558fa0` | `—` | `0x558fa0` | `0x4d7184` | No | No |  |
| `FUN_0040154a` | `—` | `0x40154a` | `0x4d7191` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d76ef` | FUN_004d76c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
