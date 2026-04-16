# Function: `FUN_00530ed0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x530ed0` |
| **Signature** | `undefined FUN_00530ed0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x530ed0\n0x530ee2"]
    BB1["Block 1\n0x530ee4\n0x530ee7"]
    BB2["Block 2\n0x530ee9\n0x530eef"]
    BB3["Block 3\n0x530ef1\n0x530ef1"]
    BB4["Block 4\n0x530ef3\n0x530ef6"]
    BB5["Block 5\n0x530f03\n0x530f06"]
    BB6["Block 6\n0x530f08\n0x530f0a"]
    BB7["Block 7\n0x531053\n0x531057"]
    BB8["Block 8\n0x530ef8\n0x530efa"]
    BB9["Block 9\n0x530efc\n0x530f00"]
    BB10["Block 10\n0x530f10\n0x530f12"]
    BB11["Block 11\n0x530f18\n0x530f3e"]
    BB12["Block 12\n0x530f40\n0x530f4c"]
    BB13["Block 13\n0x530f4e\n0x530f55"]
    BB14["Block 14\n0x530f57\n0x530f64"]
    BB15["Block 15\n0x530f66\n0x530f66"]
    BB16["Block 16\n0x530f6b\n0x530f83"]
    BB17["Block 17\n0x530f85\n0x530f89"]
    BB18["Block 18\n0x530f8b\n0x530f8f"]
    BB19["Block 19\n0x530f91\n0x530f95"]
    BB20["Block 20\n0x530f97\n0x530f9b"]
    BB21["Block 21\n0x530f9d\n0x530fa1"]
    BB22["Block 22\n0x530fa3\n0x530fa3"]
    BB23["Block 23\n0x530fa8\n0x530fad"]
    BB24["Block 24\n0x530fd9\n0x530feb"]
    BB25["Block 25\n0x530fc5\n0x530fd7"]
    BB26["Block 26\n0x530fb4\n0x530fc3"]
    BB27["Block 27\n0x530ff1\n0x530ff7"]
    BB28["Block 28\n0x530ff9\n0x531004"]
    BB29["Block 29\n0x53100d\n0x53101d"]
    BB30["Block 30\n0x53101f\n0x531031"]
    BB31["Block 31\n0x531034\n0x531034"]
    BB32["Block 32\n0x531006\n0x53100b"]
    BB33["Block 33\n0x531039\n0x531040"]
    BB34["Block 34\n0x531042\n0x531042"]
    BB35["Block 35\n0x531048\n0x53104d"]
    BB36["Block 36\n0x531053\n0x531057"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB36
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB36
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB22
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB22
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB22
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"switch case"| BB26
    BB23 -->|"switch case"| BB25
    BB23 -->|"switch case"| BB24
    BB23 -->|"switch case"| BB27
    BB24 -->|"fallthrough"| BB27
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB36
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x530ed0 | 0x530ee2 | 0 | 2 |
| 1 | 0x530ee4 | 0x530ee7 | 1 | 2 |
| 2 | 0x530ee9 | 0x530eef | 2 | 2 |
| 3 | 0x530ef1 | 0x530ef1 | 1 | 1 |
| 4 | 0x530ef3 | 0x530ef6 | 3 | 2 |
| 5 | 0x530f03 | 0x530f06 | 1 | 2 |
| 6 | 0x530f08 | 0x530f0a | 1 | 2 |
| 7 | 0x531053 | 0x531057 | 1 | 0 |
| 8 | 0x530ef8 | 0x530efa | 1 | 2 |
| 9 | 0x530efc | 0x530f00 | 1 | 0 |
| 10 | 0x530f10 | 0x530f12 | 3 | 2 |
| 11 | 0x530f18 | 0x530f3e | 1 | 2 |
| 12 | 0x530f40 | 0x530f4c | 1 | 2 |
| 13 | 0x530f4e | 0x530f55 | 1 | 2 |
| 14 | 0x530f57 | 0x530f64 | 1 | 2 |
| 15 | 0x530f66 | 0x530f66 | 1 | 1 |
| 16 | 0x530f6b | 0x530f83 | 5 | 2 |
| 17 | 0x530f85 | 0x530f89 | 1 | 2 |
| 18 | 0x530f8b | 0x530f8f | 1 | 2 |
| 19 | 0x530f91 | 0x530f95 | 1 | 2 |
| 20 | 0x530f97 | 0x530f9b | 1 | 2 |
| 21 | 0x530f9d | 0x530fa1 | 1 | 2 |
| 22 | 0x530fa3 | 0x530fa3 | 6 | 1 |
| 23 | 0x530fa8 | 0x530fad | 2 | 4 |
| 24 | 0x530fd9 | 0x530feb | 1 | 1 |
| 25 | 0x530fc5 | 0x530fd7 | 1 | 1 |
| 26 | 0x530fb4 | 0x530fc3 | 1 | 1 |
| 27 | 0x530ff1 | 0x530ff7 | 4 | 2 |
| 28 | 0x530ff9 | 0x531004 | 1 | 2 |
| 29 | 0x53100d | 0x53101d | 1 | 2 |
| 30 | 0x53101f | 0x531031 | 1 | 0 |
| 31 | 0x531034 | 0x531034 | 1 | 1 |
| 32 | 0x531006 | 0x53100b | 1 | 1 |
| 33 | 0x531039 | 0x531040 | 2 | 2 |
| 34 | 0x531042 | 0x531042 | 1 | 1 |
| 35 | 0x531048 | 0x53104d | 2 | 1 |
| 36 | 0x531053 | 0x531057 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 6 |
| `iVar4` | local | 1 |
| `iVar5` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 5 |
| `sVar1` | local | 1 |
| `uVar3` | local | 1 |
| `uVar6` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x52f7b0, 8) |
| call_arg | callee: (ram, 0x52fab0, 8) |
| call_arg | callee: (ram, 0x52f9e0, 8) |
| call_arg | callee: (ram, 0x52fca0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x52fa20, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x52fca0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00530ed0["FUN_00530ed0"]
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00530ed0 -->|"call"| FUN_0053fb70_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00530ed0 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00530ed0 -->|"call"| FUN_0056e210_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00530ed0 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00530ed0 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00530ed0 -->|"call"| FUN_0053fb70_callee
    FUN_0052f7b0_callee["FUN_0052f7b0"]
    FUN_00530ed0 -->|"call"| FUN_0052f7b0_callee
    FUN_0052fab0_callee["FUN_0052fab0"]
    FUN_00530ed0 -->|"call"| FUN_0052fab0_callee
    FUN_0052f9e0_callee["FUN_0052f9e0"]
    FUN_00530ed0 -->|"call"| FUN_0052f9e0_callee
    FUN_0052fca0_callee["FUN_0052fca0"]
    FUN_00530ed0 -->|"call"| FUN_0052fca0_callee
    FUN_0052fa20_callee["FUN_0052fa20"]
    FUN_00530ed0 -->|"call"| FUN_0052fa20_callee
    FUN_0052fca0_callee["FUN_0052fca0"]
    FUN_00530ed0 -->|"call"| FUN_0052fca0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x530f1b` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x530f34` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x530f42` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x530fb6` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x530fc7` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x530fdb` | No | No |  |
| `FUN_0052f7b0` | `—` | `0x52f7b0` | `0x531006` | No | No |  |
| `FUN_0052fab0` | `—` | `0x52fab0` | `0x53100d` | No | No |  |
| `FUN_0052f9e0` | `—` | `0x52f9e0` | `0x53101f` | No | No |  |
| `FUN_0052fca0` | `—` | `0x52fca0` | `0x531027` | No | No |  |
| `FUN_0052fa20` | `—` | `0x52fa20` | `0x531034` | No | No |  |
| `FUN_0052fca0` | `—` | `0x52fca0` | `0x53104d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x744905` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
