# Function: `FUN_00424ce0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x424ce0` |
| **Signature** | `undefined FUN_00424ce0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x424ce0\n0x424d06"]
    BB1["Block 1\n0x424d0c\n0x424d13"]
    BB2["Block 2\n0x424d15\n0x424d3a"]
    BB3["Block 3\n0x424d9c\n0x424da2"]
    BB4["Block 4\n0x424d3c\n0x424d74"]
    BB5["Block 5\n0x424d76\n0x424d78"]
    BB6["Block 6\n0x424da3\n0x424dbf"]
    BB7["Block 7\n0x424dc5\n0x424dc7"]
    BB8["Block 8\n0x424e52\n0x424e59"]
    BB9["Block 9\n0x424e5b\n0x424e66"]
    BB10["Block 10\n0x424e67\n0x424eae"]
    BB11["Block 11\n0x424eb4\n0x424ee0"]
    BB12["Block 12\n0x424ee2\n0x424ee2"]
    BB13["Block 13\n0x424ee5\n0x424eef"]
    BB14["Block 14\n0x424ef1\n0x424ef8"]
    BB15["Block 15\n0x424efa\n0x424f06"]
    BB16["Block 16\n0x424f08\n0x424f1c"]
    BB17["Block 17\n0x424f1e\n0x424f23"]
    BB18["Block 18\n0x424f28\n0x424f56"]
    BB19["Block 19\n0x424f58\n0x424f6e"]
    BB20["Block 20\n0x424f7c\n0x424f7f"]
    BB21["Block 21\n0x424f70\n0x424f74"]
    BB22["Block 22\n0x424dcd\n0x424dec"]
    BB23["Block 23\n0x424e25\n0x424e37"]
    BB24["Block 24\n0x424e3d\n0x424e51"]
    BB25["Block 25\n0x424f7c\n0x424f7f"]
    BB26["Block 26\n0x424dee\n0x424df5"]
    BB27["Block 27\n0x424dfb\n0x424e02"]
    BB28["Block 28\n0x424e08\n0x424e20"]
    BB29["Block 29\n0x424f76\n0x424f76"]
    BB30["Block 30\n0x424d7a\n0x424d96"]
    BB31["Block 31\n0x424d9c\n0x424da2"]
    BB32["Block 32\n0x424f7c\n0x424f7f"]
    BB33["Block 33\n0x424d9c\n0x424da2"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB33
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB33
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB30
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB22
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB29
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB29
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB32
    BB21 -->|"branch false"| BB29
    BB21 -->|"branch true"| BB18
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB32
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB29 -->|"fallthrough"| BB32
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x424ce0 | 0x424d06 | 0 | 2 |
| 1 | 0x424d0c | 0x424d13 | 1 | 2 |
| 2 | 0x424d15 | 0x424d3a | 1 | 2 |
| 3 | 0x424d9c | 0x424da2 | 1 | 0 |
| 4 | 0x424d3c | 0x424d74 | 2 | 2 |
| 5 | 0x424d76 | 0x424d78 | 1 | 2 |
| 6 | 0x424da3 | 0x424dbf | 2 | 2 |
| 7 | 0x424dc5 | 0x424dc7 | 1 | 2 |
| 8 | 0x424e52 | 0x424e59 | 2 | 2 |
| 9 | 0x424e5b | 0x424e66 | 1 | 0 |
| 10 | 0x424e67 | 0x424eae | 1 | 2 |
| 11 | 0x424eb4 | 0x424ee0 | 1 | 2 |
| 12 | 0x424ee2 | 0x424ee2 | 1 | 1 |
| 13 | 0x424ee5 | 0x424eef | 2 | 2 |
| 14 | 0x424ef1 | 0x424ef8 | 2 | 2 |
| 15 | 0x424efa | 0x424f06 | 1 | 1 |
| 16 | 0x424f08 | 0x424f1c | 2 | 2 |
| 17 | 0x424f1e | 0x424f23 | 1 | 1 |
| 18 | 0x424f28 | 0x424f56 | 3 | 2 |
| 19 | 0x424f58 | 0x424f6e | 1 | 2 |
| 20 | 0x424f7c | 0x424f7f | 1 | 0 |
| 21 | 0x424f70 | 0x424f74 | 1 | 2 |
| 22 | 0x424dcd | 0x424dec | 1 | 2 |
| 23 | 0x424e25 | 0x424e37 | 1 | 2 |
| 24 | 0x424e3d | 0x424e51 | 1 | 0 |
| 25 | 0x424f7c | 0x424f7f | 1 | 0 |
| 26 | 0x424dee | 0x424df5 | 1 | 2 |
| 27 | 0x424dfb | 0x424e02 | 1 | 2 |
| 28 | 0x424e08 | 0x424e20 | 1 | 0 |
| 29 | 0x424f76 | 0x424f76 | 5 | 1 |
| 30 | 0x424d7a | 0x424d96 | 1 | 2 |
| 31 | 0x424d9c | 0x424da2 | 1 | 0 |
| 32 | 0x424f7c | 0x424f7f | 2 | 0 |
| 33 | 0x424d9c | 0x424da2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 1 |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `iVar4` | local | 11 |
| `iVar6` | local | 9 |
| `iVar7` | local | 1 |
| `param_1` | param | 1 |
| `uVar5` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x443ac0, 8) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x421980, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x611c50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x614490, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00424ce0["FUN_00424ce0"]
    FUN_00430056_caller["FUN_00430056"]
    FUN_00430056_caller --> FUN_00424ce0
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00424ce0 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_00424ce0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00424ce0 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_00424ce0 -->|"call"| _rand_callee
    thunk_FUN_01563620_callee["thunk_FUN_01563620"]
    FUN_00424ce0 -->|"call"| thunk_FUN_01563620_callee
    FUN_00421980_callee["FUN_00421980"]
    FUN_00424ce0 -->|"call"| FUN_00421980_callee
    FUN_00611c50_callee["FUN_00611c50"]
    FUN_00424ce0 -->|"call"| FUN_00611c50_callee
    _rand_callee["_rand"]
    FUN_00424ce0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00424ce0 -->|"call"| FUN_00821b40_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_00424ce0 -->|"call"| FUN_00407180_callee
    FUN_00614490_callee["FUN_00614490"]
    FUN_00424ce0 -->|"call"| FUN_00614490_callee
    _rand_callee["_rand"]
    FUN_00424ce0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00424ce0 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00430056` | `—` | `0x430056` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x424cfb` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x424d15` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x424d33` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x424d3c` | No | No |  |
| `thunk_FUN_01563620` | `—` | `0x443ac0` | `0x424dee` | No | Yes | FUN_01563620 |
| `FUN_00421980` | `—` | `0x421980` | `0x424e20` | No | No |  |
| `FUN_00611c50` | `—` | `0x611c50` | `0x424e46` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x424eb4` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x424ed0` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x424efe` | No | No |  |
| `FUN_00614490` | `—` | `0x614490` | `0x424f12` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x424f28` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x424f46` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c0bc68` | `0xc0bc68` | .data | 279 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43022a` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 3 | 0 |
