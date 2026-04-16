# Function: `FUN_007ffff0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ffff0` |
| **Signature** | `undefined FUN_007ffff0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x7ffff0\n0x800001"]
    BB1["Block 1\n0x800007\n0x80000a"]
    BB2["Block 2\n0x800010\n0x800021"]
    BB3["Block 3\n0x800027\n0x80002b"]
    BB4["Block 4\n0x80002d\n0x80002d"]
    BB5["Block 5\n0x800030\n0x800034"]
    BB6["Block 6\n0x800036\n0x800038"]
    BB7["Block 7\n0x80003a\n0x80003a"]
    BB8["Block 8\n0x80003f\n0x800045"]
    BB9["Block 9\n0x800047\n0x80004a"]
    BB10["Block 10\n0x80008e\n0x800095"]
    BB11["Block 11\n0x800097\n0x8000a3"]
    BB12["Block 12\n0x8000a5\n0x8000b1"]
    BB13["Block 13\n0x8000b2\n0x8000d1"]
    BB14["Block 14\n0x80004c\n0x80005f"]
    BB15["Block 15\n0x800061\n0x800063"]
    BB16["Block 16\n0x800065\n0x80006c"]
    BB17["Block 17\n0x80006e\n0x80008d"]
    BB18["Block 18\n0x8000d2\n0x8000de"]
    BB19["Block 19\n0x8000df\n0x8000e6"]
    BB20["Block 20\n0x8000e8\n0x800107"]
    BB21["Block 21\n0x800108\n0x800114"]
    BB22["Block 22\n0x800115\n0x800135"]
    BB23["Block 23\n0x800152\n0x800155"]
    BB24["Block 24\n0x800157\n0x800160"]
    BB25["Block 25\n0x800137\n0x80013a"]
    BB26["Block 26\n0x80013c\n0x800143"]
    BB27["Block 27\n0x800145\n0x800151"]
    BB28["Block 28\n0x800174\n0x800178"]
    BB29["Block 29\n0x80017a\n0x800182"]
    BB30["Block 30\n0x800184\n0x800191"]
    BB31["Block 31\n0x8001b1\n0x8001cd"]
    BB32["Block 32\n0x800193\n0x80019b"]
    BB33["Block 33\n0x8001a5\n0x8001ad"]
    BB34["Block 34\n0x800162\n0x800165"]
    BB35["Block 35\n0x800167\n0x800173"]
    BB36["Block 36\n0x8001ce\n0x8001da"]
    BB0 -->|"branch false"| BB22
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB22
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB19
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB5
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB3
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB25
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB28
    BB24 -->|"branch false"| BB34
    BB24 -->|"branch true"| BB23
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB25
    BB26 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB34
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB30
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB29
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ffff0 | 0x800001 | 0 | 2 |
| 1 | 0x800007 | 0x80000a | 1 | 2 |
| 2 | 0x800010 | 0x800021 | 1 | 2 |
| 3 | 0x800027 | 0x80002b | 2 | 2 |
| 4 | 0x80002d | 0x80002d | 1 | 1 |
| 5 | 0x800030 | 0x800034 | 2 | 2 |
| 6 | 0x800036 | 0x800038 | 1 | 2 |
| 7 | 0x80003a | 0x80003a | 1 | 1 |
| 8 | 0x80003f | 0x800045 | 2 | 2 |
| 9 | 0x800047 | 0x80004a | 2 | 2 |
| 10 | 0x80008e | 0x800095 | 2 | 2 |
| 11 | 0x800097 | 0x8000a3 | 1 | 2 |
| 12 | 0x8000a5 | 0x8000b1 | 1 | 0 |
| 13 | 0x8000b2 | 0x8000d1 | 2 | 0 |
| 14 | 0x80004c | 0x80005f | 1 | 2 |
| 15 | 0x800061 | 0x800063 | 1 | 2 |
| 16 | 0x800065 | 0x80006c | 1 | 2 |
| 17 | 0x80006e | 0x80008d | 1 | 0 |
| 18 | 0x8000d2 | 0x8000de | 1 | 0 |
| 19 | 0x8000df | 0x8000e6 | 2 | 2 |
| 20 | 0x8000e8 | 0x800107 | 1 | 0 |
| 21 | 0x800108 | 0x800114 | 1 | 0 |
| 22 | 0x800115 | 0x800135 | 2 | 2 |
| 23 | 0x800152 | 0x800155 | 2 | 2 |
| 24 | 0x800157 | 0x800160 | 1 | 2 |
| 25 | 0x800137 | 0x80013a | 2 | 2 |
| 26 | 0x80013c | 0x800143 | 1 | 2 |
| 27 | 0x800145 | 0x800151 | 1 | 0 |
| 28 | 0x800174 | 0x800178 | 2 | 2 |
| 29 | 0x80017a | 0x800182 | 2 | 2 |
| 30 | 0x800184 | 0x800191 | 2 | 2 |
| 31 | 0x8001b1 | 0x8001cd | 1 | 0 |
| 32 | 0x800193 | 0x80019b | 1 | 2 |
| 33 | 0x8001a5 | 0x8001ad | 2 | 2 |
| 34 | 0x800162 | 0x800165 | 3 | 2 |
| 35 | 0x800167 | 0x800173 | 1 | 0 |
| 36 | 0x8001ce | 0x8001da | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 9 |
| `iVar7` | local | 6 |
| `iVar9` | local | 8 |
| `param_1` | param | 4 |
| `pbVar4` | local | 3 |
| `pbVar5` | local | 6 |
| `pcVar6` | local | 5 |
| `piVar1` | local | 1 |
| `piVar2` | local | 1 |
| `uVar8` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4cbde0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4cbde0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4cbde0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4cbde0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007ffff0["FUN_007ffff0"]
    FUN_008001e0_caller["FUN_008001e0"]
    FUN_008001e0_caller --> FUN_007ffff0
    FUN_00800c80_caller["FUN_00800c80"]
    FUN_00800c80_caller --> FUN_007ffff0
    FUN_004cbde0_callee["FUN_004cbde0"]
    FUN_007ffff0 -->|"call"| FUN_004cbde0_callee
    FUN_004cbde0_callee["FUN_004cbde0"]
    FUN_007ffff0 -->|"call"| FUN_004cbde0_callee
    FUN_004cbde0_callee["FUN_004cbde0"]
    FUN_007ffff0 -->|"call"| FUN_004cbde0_callee
    FUN_004cbde0_callee["FUN_004cbde0"]
    FUN_007ffff0 -->|"call"| FUN_004cbde0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_008001e0` | `—` | `0x8001e0` |
| `FUN_00800c80` | `—` | `0x800c80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004cbde0` | `—` | `0x4cbde0` | `0x800070` | No | No |  |
| `FUN_004cbde0` | `—` | `0x4cbde0` | `0x800099` | No | No |  |
| `FUN_004cbde0` | `—` | `0x4cbde0` | `0x8000b4` | No | No |  |
| `FUN_004cbde0` | `—` | `0x4cbde0` | `0x8000ea` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x800253` | FUN_008001e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x800d6d` | FUN_00800c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fff44` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fff6c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
