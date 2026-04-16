# Function: `FUN_00cc3e30`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc3e30` |
| **Signature** | `undefined FUN_00cc3e30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0xcc3e30\n0xcc3e3a"]
    BB1["Block 1\n0xcc3e43\n0xcc3e47"]
    BB2["Block 2\n0xcc3e49\n0xcc3e50"]
    BB3["Block 3\n0xcc3e53\n0xcc3e65"]
    BB4["Block 4\n0xcc3e71\n0xcc3e93"]
    BB5["Block 5\n0xcc3e9f\n0xcc3eb5"]
    BB6["Block 6\n0xcc3ec0\n0xcc3ece"]
    BB7["Block 7\n0xcc3ed4\n0xcc3ef5"]
    BB8["Block 8\n0xcc3ef7\n0xcc3f02"]
    BB9["Block 9\n0xcc3f06\n0xcc3f1e"]
    BB10["Block 10\n0xcc3f20\n0xcc4040"]
    BB11["Block 11\n0xcc3f27\n0xcc3f34"]
    BB12["Block 12\n0xcc3f36\n0xcc4040"]
    BB13["Block 13\n0xcc3f40\n0xcc3f6c"]
    BB14["Block 14\n0xcc3f77\n0xcc3f81"]
    BB15["Block 15\n0xcc3f87\n0xcc3fe1"]
    BB16["Block 16\n0xcc3fe3\n0xcc3ffb"]
    BB17["Block 17\n0xcc3ffd\n0xcc4004"]
    BB18["Block 18\n0xcc4006\n0xcc400d"]
    BB19["Block 19\n0xcc4014\n0xcc4028"]
    BB20["Block 20\n0xcc402a\n0xcc4040"]
    BB21["Block 21\n0xcc3f6e\n0xcc3f74"]
    BB22["Block 22\n0xcc3eb7\n0xcc3ebd"]
    BB23["Block 23\n0xcc4038\n0xcc4038"]
    BB24["Block 24\n0xcc3e95\n0xcc3e9a"]
    BB25["Block 25\n0xcc3e67\n0xcc3e6c"]
    BB26["Block 26\n0xcc3e3c\n0xcc3e3e"]
    BB27["Block 27\n0xcc403d\n0xcc4040"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB26
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB25
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB24
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB23
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB22
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB22
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB22
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB21 -->|"fallthrough"| BB14
    BB22 -->|"fallthrough"| BB6
    BB23 -->|"fallthrough"| BB27
    BB24 -->|"fallthrough"| BB27
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc3e30 | 0xcc3e3a | 0 | 2 |
| 1 | 0xcc3e43 | 0xcc3e47 | 1 | 2 |
| 2 | 0xcc3e49 | 0xcc3e50 | 1 | 1 |
| 3 | 0xcc3e53 | 0xcc3e65 | 2 | 2 |
| 4 | 0xcc3e71 | 0xcc3e93 | 1 | 2 |
| 5 | 0xcc3e9f | 0xcc3eb5 | 1 | 1 |
| 6 | 0xcc3ec0 | 0xcc3ece | 2 | 2 |
| 7 | 0xcc3ed4 | 0xcc3ef5 | 1 | 2 |
| 8 | 0xcc3ef7 | 0xcc3f02 | 1 | 2 |
| 9 | 0xcc3f06 | 0xcc3f1e | 1 | 2 |
| 10 | 0xcc3f20 | 0xcc4040 | 1 | 0 |
| 11 | 0xcc3f27 | 0xcc3f34 | 1 | 2 |
| 12 | 0xcc3f36 | 0xcc4040 | 1 | 0 |
| 13 | 0xcc3f40 | 0xcc3f6c | 1 | 1 |
| 14 | 0xcc3f77 | 0xcc3f81 | 2 | 2 |
| 15 | 0xcc3f87 | 0xcc3fe1 | 1 | 2 |
| 16 | 0xcc3fe3 | 0xcc3ffb | 1 | 2 |
| 17 | 0xcc3ffd | 0xcc4004 | 1 | 2 |
| 18 | 0xcc4006 | 0xcc400d | 1 | 2 |
| 19 | 0xcc4014 | 0xcc4028 | 3 | 2 |
| 20 | 0xcc402a | 0xcc4040 | 1 | 0 |
| 21 | 0xcc3f6e | 0xcc3f74 | 3 | 1 |
| 22 | 0xcc3eb7 | 0xcc3ebd | 3 | 1 |
| 23 | 0xcc4038 | 0xcc4038 | 1 | 1 |
| 24 | 0xcc3e95 | 0xcc3e9a | 1 | 1 |
| 25 | 0xcc3e67 | 0xcc3e6c | 1 | 1 |
| 26 | 0xcc3e3c | 0xcc3e3e | 1 | 1 |
| 27 | 0xcc403d | 0xcc4040 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Str` | local | 1 |
| `iStack_24` | local | 3 |
| `iStack_8` | local | 3 |
| `iVar3` | local | 3 |
| `iVar5` | local | 3 |
| `iVar6` | local | 2 |
| `iVar7` | local | 1 |
| `iVar8` | local | 1 |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `sVar4` | local | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1139bd0, 8) |
| call_arg | callee: (ram, 0xcc4050, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x1139bd0, 8) |
| call_arg | callee: (ram, 0x1139bd0, 8) |
| call_arg | callee: (ram, 0xcc3e30, 8) |
| call_arg | callee: (ram, 0xcc40b0, 8) |
| call_arg | callee: (ram, 0x11388b0, 8) |
| call_arg | callee: (ram, 0xcc3d80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc3e30["FUN_00cc3e30"]
    FUN_00cc3df0_caller["FUN_00cc3df0"]
    FUN_00cc3df0_caller --> FUN_00cc3e30
    FUN_00cc3e30_caller["FUN_00cc3e30"]
    FUN_00cc3e30_caller --> FUN_00cc3e30
    thunk_FUN_01139be8_callee["thunk_FUN_01139be8"]
    FUN_00cc3e30 -->|"call"| thunk_FUN_01139be8_callee
    FUN_00cc4050_callee["FUN_00cc4050"]
    FUN_00cc3e30 -->|"call"| FUN_00cc4050_callee
    _strlen_callee["_strlen"]
    FUN_00cc3e30 -->|"call"| _strlen_callee
    thunk_FUN_01139be8_callee["thunk_FUN_01139be8"]
    FUN_00cc3e30 -->|"call"| thunk_FUN_01139be8_callee
    thunk_FUN_01139be8_callee["thunk_FUN_01139be8"]
    FUN_00cc3e30 -->|"call"| thunk_FUN_01139be8_callee
    FUN_00cc3e30_callee["FUN_00cc3e30"]
    FUN_00cc3e30 -->|"call"| FUN_00cc3e30_callee
    FUN_00cc40b0_callee["FUN_00cc40b0"]
    FUN_00cc3e30 -->|"call"| FUN_00cc40b0_callee
    FUN_011388b0_callee["FUN_011388b0"]
    FUN_00cc3e30 -->|"call"| FUN_011388b0_callee
    FUN_00cc3d80_callee["FUN_00cc3d80"]
    FUN_00cc3e30 -->|"call"| FUN_00cc3d80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cc3df0` | `—` | `0xcc3df0` |
| `FUN_00cc3e30` | `—` | `0xcc3e30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01139be8` | `—` | `0x1139bd0` | `0xcc3e4b` | No | Yes | FUN_01139be8 |
| `FUN_00cc4050` | `—` | `0xcc4050` | `0xcc3e5b` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0xcc3eeb` | No | No |  |
| `thunk_FUN_01139be8` | `—` | `0x1139bd0` | `0xcc3efb` | No | Yes | FUN_01139be8 |
| `thunk_FUN_01139be8` | `—` | `0x1139bd0` | `0xcc3f0e` | No | Yes | FUN_01139be8 |
| `FUN_00cc3e30` | `—` | `0xcc3e30` | `0xcc3f14` | No | No |  |
| `FUN_00cc40b0` | `—` | `0xcc40b0` | `0xcc3fad` | No | No |  |
| `FUN_011388b0` | `—` | `0x11388b0` | `0xcc3ff1` | No | No |  |
| `FUN_00cc3d80` | `—` | `0xcc3d80` | `0xcc401e` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc3e1a` | FUN_00cc3df0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc3f14` | FUN_00cc3e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
