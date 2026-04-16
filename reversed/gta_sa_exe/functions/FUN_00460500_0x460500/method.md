# Function: `FUN_00460500`

| Property | Value |
| -------- | ----- |
| **Address** | `0x460500` |
| **Signature** | `undefined FUN_00460500(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 48 | **Edges:** 70

```mermaid
flowchart TD
    BB0["Block 0\n0x460500\n0x460507"]
    BB1["Block 1\n0x46050d\n0x46051f"]
    BB2["Block 2\n0x460525\n0x46052c"]
    BB3["Block 3\n0x460532\n0x460539"]
    BB4["Block 4\n0x460625\n0x460625"]
    BB5["Block 5\n0x46053f\n0x460546"]
    BB6["Block 6\n0x460548\n0x46054f"]
    BB7["Block 7\n0x460551\n0x46055b"]
    BB8["Block 8\n0x460567\n0x460579"]
    BB9["Block 9\n0x46057b\n0x460580"]
    BB10["Block 10\n0x46055d\n0x46055e"]
    BB11["Block 11\n0x460560\n0x460565"]
    BB12["Block 12\n0x460585\n0x46058c"]
    BB13["Block 13\n0x46058e\n0x460595"]
    BB14["Block 14\n0x460597\n0x46059e"]
    BB15["Block 15\n0x4605f6\n0x4605f8"]
    BB16["Block 16\n0x4605fa\n0x46060b"]
    BB17["Block 17\n0x46060d\n0x46061e"]
    BB18["Block 18\n0x460620\n0x460620"]
    BB19["Block 19\n0x4605a0\n0x4605b1"]
    BB20["Block 20\n0x4605c6\n0x4605d7"]
    BB21["Block 21\n0x45c340\n0x4605d9"]
    BB22["Block 22\n0x45c35d\n0x45c371"]
    BB23["Block 23\n0x45c373\n0x45c379"]
    BB24["Block 24\n0x45c37b\n0x45c37f"]
    BB25["Block 25\n0x45c381\n0x45c38a"]
    BB26["Block 26\n0x45c38c\n0x45c390"]
    BB27["Block 27\n0x45c391\n0x45c399"]
    BB28["Block 28\n0x45c399\n0x45c399"]
    BB29["Block 29\n0x45c3a0\n0x45c3a2"]
    BB30["Block 30\n0x45c3a4\n0x45c3ab"]
    BB31["Block 31\n0x45c3ad\n0x45c3b1"]
    BB32["Block 32\n0x45c3b2\n0x45c3ba"]
    BB33["Block 33\n0x45c3bc\n0x45c3e0"]
    BB34["Block 34\n0x45c3e0\n0x45c3e0"]
    BB35["Block 35\n0x45c3e2\n0x45c3e9"]
    BB36["Block 36\n0x45c3eb\n0x45c3ef"]
    BB37["Block 37\n0x45c3f0\n0x45c415"]
    BB38["Block 38\n0x45c417\n0x45c421"]
    BB39["Block 39\n0x45c422\n0x45c430"]
    BB40["Block 40\n0x4605de\n0x4605ef"]
    BB41["Block 41\n0x460390\n0x4605f1"]
    BB42["Block 42\n0x46048c\n0x46049a"]
    BB43["Block 43\n0x4603b2\n0x4603d5"]
    BB44["Block 44\n0x4603d5\n0x4603d5"]
    BB45["Block 45\n0x4603d7\n0x4603eb"]
    BB46["Block 46\n0x4605b3\n0x4605c2"]
    BB47["Block 47\n0x4605c5\n0x4605c5"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB47
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB47
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB47
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB47
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB19
    BB15 -->|"branch false"| BB47
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB47
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB46
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB40
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB39
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB23
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB33
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB28
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB38
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB34
    BB38 -->|"fallthrough"| BB39
    BB40 -->|"branch false"| BB47
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB46 -->|"fallthrough"| BB47
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x460500 | 0x460507 | 0 | 2 |
| 1 | 0x46050d | 0x46051f | 1 | 2 |
| 2 | 0x460525 | 0x46052c | 1 | 2 |
| 3 | 0x460532 | 0x460539 | 1 | 2 |
| 4 | 0x460625 | 0x460625 | 4 | 0 |
| 5 | 0x46053f | 0x460546 | 1 | 2 |
| 6 | 0x460548 | 0x46054f | 1 | 2 |
| 7 | 0x460551 | 0x46055b | 1 | 2 |
| 8 | 0x460567 | 0x460579 | 1 | 2 |
| 9 | 0x46057b | 0x460580 | 1 | 1 |
| 10 | 0x46055d | 0x46055e | 1 | 2 |
| 11 | 0x460560 | 0x460565 | 1 | 1 |
| 12 | 0x460585 | 0x46058c | 4 | 2 |
| 13 | 0x46058e | 0x460595 | 1 | 2 |
| 14 | 0x460597 | 0x46059e | 1 | 2 |
| 15 | 0x4605f6 | 0x4605f8 | 1 | 2 |
| 16 | 0x4605fa | 0x46060b | 1 | 2 |
| 17 | 0x46060d | 0x46061e | 1 | 2 |
| 18 | 0x460620 | 0x460620 | 2 | 0 |
| 19 | 0x4605a0 | 0x4605b1 | 1 | 2 |
| 20 | 0x4605c6 | 0x4605d7 | 1 | 2 |
| 21 | 0x45c340 | 0x4605d9 | 1 | 2 |
| 22 | 0x45c35d | 0x45c371 | 1 | 1 |
| 23 | 0x45c373 | 0x45c379 | 2 | 2 |
| 24 | 0x45c37b | 0x45c37f | 1 | 2 |
| 25 | 0x45c381 | 0x45c38a | 2 | 2 |
| 26 | 0x45c38c | 0x45c390 | 1 | 1 |
| 27 | 0x45c391 | 0x45c399 | 2 | 1 |
| 28 | 0x45c399 | 0x45c399 | 2 | 2 |
| 29 | 0x45c3a0 | 0x45c3a2 | 1 | 2 |
| 30 | 0x45c3a4 | 0x45c3ab | 1 | 2 |
| 31 | 0x45c3ad | 0x45c3b1 | 1 | 1 |
| 32 | 0x45c3b2 | 0x45c3ba | 2 | 1 |
| 33 | 0x45c3bc | 0x45c3e0 | 2 | 1 |
| 34 | 0x45c3e0 | 0x45c3e0 | 2 | 2 |
| 35 | 0x45c3e2 | 0x45c3e9 | 1 | 2 |
| 36 | 0x45c3eb | 0x45c3ef | 1 | 1 |
| 37 | 0x45c3f0 | 0x45c415 | 2 | 1 |
| 38 | 0x45c417 | 0x45c421 | 1 | 1 |
| 39 | 0x45c422 | 0x45c430 | 2 | 0 |
| 40 | 0x4605de | 0x4605ef | 1 | 2 |
| 41 | 0x460390 | 0x4605f1 | 1 | 2 |
| 42 | 0x46048c | 0x46049a | 1 | 0 |
| 43 | 0x4603b2 | 0x4603d5 | 1 | 2 |
| 44 | 0x4603d5 | 0x4603d5 | 1 | 0 |
| 45 | 0x4603d7 | 0x4603eb | 1 | 0 |
| 46 | 0x4605b3 | 0x4605c2 | 1 | 1 |
| 47 | 0x4605c5 | 0x4605c5 | 8 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 11 |
| `iVar3` | local | 6 |
| `pFVar2` | local | 2 |
| `uVar4` | local | 11 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x538860, 8) |
| call_arg | callee: (ram, 0x538910, 8) |
| call_arg | callee: (ram, 0x538970, 8) |
| call_arg | callee: (ram, 0x538970, 8) |
| call_arg | callee: (ram, 0x538970, 8) |
| call_arg | callee: (ram, 0x5389d0, 8) |
| call_arg | callee: (ram, 0x5387d0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x538860, 8) |
| call_arg | callee: (ram, 0x538900, 8) |
| call_arg | callee: (ram, 0x538950, 8) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| call_arg | callee: (ram, 0x4603ec, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x5389d0, 8) |
| call_arg | callee: (ram, 0x5387d0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5387d0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x4604a0, 8) |
| call_arg | callee: (ram, 0x45e300, 8) |
| call_arg | callee: (ram, 0x52e450, 8) |
| call_arg | callee: (ram, 0x4600f0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x52e450, 8) |
| call_arg | callee: (ram, 0x52e450, 8) |
| call_arg | callee: (ram, 0x52e450, 8) |
| call_arg | callee: (ram, 0x52e450, 8) |
| call_arg | callee: (ram, 0x45f050, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00460500["FUN_00460500"]
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_00460500
    FUN_00538860_callee["FUN_00538860"]
    FUN_00460500 -->|"call"| FUN_00538860_callee
    FUN_00538910_callee["FUN_00538910"]
    FUN_00460500 -->|"call"| FUN_00538910_callee
    FUN_00538970_callee["FUN_00538970"]
    FUN_00460500 -->|"call"| FUN_00538970_callee
    FUN_00538970_callee["FUN_00538970"]
    FUN_00460500 -->|"call"| FUN_00538970_callee
    FUN_00538970_callee["FUN_00538970"]
    FUN_00460500 -->|"call"| FUN_00538970_callee
    _fclose_callee["_fclose"]
    FUN_00460500 -->|"call"| _fclose_callee
    FUN_005387d0_callee["FUN_005387d0"]
    FUN_00460500 -->|"call"| FUN_005387d0_callee
    FUN_00538860_callee["FUN_00538860"]
    FUN_00460500 -->|"call"| FUN_00538860_callee
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_00460500 -->|"call"| thunk_FUN_008232d8_callee
    FUN_00538950_callee["FUN_00538950"]
    FUN_00460500 -->|"call"| FUN_00538950_callee
    _strncmp_callee["_strncmp"]
    FUN_00460500 -->|"call"| _strncmp_callee
    FUN_004603ec_callee["FUN_004603ec"]
    FUN_00460500 -->|"call"| FUN_004603ec_callee
    _fclose_callee["_fclose"]
    FUN_00460500 -->|"call"| _fclose_callee
    FUN_005387d0_callee["FUN_005387d0"]
    FUN_00460500 -->|"call"| FUN_005387d0_callee
    FUN_005387d0_callee["FUN_005387d0"]
    FUN_00460500 -->|"call"| FUN_005387d0_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00460500 -->|"call"| FUN_0053fb70_callee
    thunk_FUN_01562050_callee["thunk_FUN_01562050"]
    FUN_00460500 -->|"call"| thunk_FUN_01562050_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bee0` | `—` | `0x53bee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00538860` | `—` | `0x538860` | `0x45c341` | No | No |  |
| `FUN_00538910` | `—` | `0x538910` | `0x45c34b` | No | No |  |
| `FUN_00538970` | `—` | `0x538970` | `0x45c367` | No | No |  |
| `FUN_00538970` | `—` | `0x538970` | `0x45c3d0` | No | No |  |
| `FUN_00538970` | `—` | `0x538970` | `0x45c405` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x45c418` | No | Yes | _fclose |
| `FUN_005387d0` | `—` | `0x5387d0` | `0x45c427` | No | No |  |
| `FUN_00538860` | `—` | `0x538860` | `0x460391` | No | No |  |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x4603a0` | No | Yes | FUN_008232d8 |
| `FUN_00538950` | `—` | `0x538950` | `0x4603ba` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x4603cb` | No | No |  |
| `FUN_004603ec` | `—` | `0x4603ec` | `0x4603d5` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x4603d8` | No | Yes | _fclose |
| `FUN_005387d0` | `—` | `0x5387d0` | `0x4603e2` | No | No |  |
| `FUN_005387d0` | `—` | `0x5387d0` | `0x460491` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x46050f` | No | No |  |
| `thunk_FUN_01562050` | `—` | `0x4604a0` | `0x460560` | No | Yes | FUN_01562050 |
| `FUN_0045e300` | `—` | `0x45e300` | `0x460580` | No | No |  |
| `FUN_0052e450` | `—` | `0x52e450` | `0x4605aa` | No | No |  |
| `thunk_FUN_0156d320` | `—` | `0x4600f0` | `0x4605bd` | No | Yes | FUN_0156d320 |
| `FUN_0052e450` | `—` | `0x52e450` | `0x4605d0` | No | No |  |
| `FUN_0052e450` | `—` | `0x52e450` | `0x4605e8` | No | No |  |
| `FUN_0052e450` | `—` | `0x52e450` | `0x460604` | No | No |  |
| `FUN_0052e450` | `—` | `0x52e450` | `0x460617` | No | No |  |
| `FUN_0045f050` | `—` | `0x45f050` | `0x460620` | No | No |  |
| `FUN_0045e220` | `—` | `0x45e220` | `0x460625` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c090` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb5f852` | — | FUN_00460500 | — | READ | Yes | Yes |
