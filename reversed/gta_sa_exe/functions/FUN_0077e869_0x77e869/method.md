# Function: `FUN_0077e869`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77e869` |
| **Signature** | `undefined FUN_0077e869(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 56 | **Edges:** 73

```mermaid
flowchart TD
    BB0["Block 0\n0x77e869\n0x77e878"]
    BB1["Block 1\n0x77e87a\n0x77e87f"]
    BB2["Block 2\n0x77e885\n0x77e88a"]
    BB3["Block 3\n0x77e894\n0x77e8b6"]
    BB4["Block 4\n0x77e8b8\n0x77e8b8"]
    BB5["Block 5\n0x77e8bc\n0x77e8c0"]
    BB6["Block 6\n0x77e9dc\n0x77ea4f"]
    BB7["Block 7\n0x77e9dc\n0x77ea4f"]
    BB8["Block 8\n0x77e9dc\n0x77ea4f"]
    BB9["Block 9\n0x77e8c7\n0x77e8cd"]
    BB10["Block 10\n0x77e9b0\n0x77e9b3"]
    BB11["Block 11\n0x77e9b5\n0x77e9e0"]
    BB12["Block 12\n0x77e9c2\n0x77e9c5"]
    BB13["Block 13\n0x77e9e5\n0x77e9ea"]
    BB14["Block 14\n0x77e9ec\n0x77e9f0"]
    BB15["Block 15\n0x77ea17\n0x77ea19"]
    BB16["Block 16\n0x77ea1b\n0x77ea1f"]
    BB17["Block 17\n0x77e9c7\n0x77e9e0"]
    BB18["Block 18\n0x77ea21\n0x77ea35"]
    BB19["Block 19\n0x77e9f2\n0x77e9f9"]
    BB20["Block 20\n0x77e9fb\n0x77e9fb"]
    BB21["Block 21\n0x77e9fe\n0x77ea0c"]
    BB22["Block 22\n0x77ea35\n0x77ea35"]
    BB23["Block 23\n0x77e9dc\n0x77e9e0"]
    BB24["Block 24\n0x77ea3b\n0x77ea3b"]
    BB25["Block 25\n0x77ea40\n0x77ea43"]
    BB26["Block 26\n0x77ea46\n0x77ea4b"]
    BB27["Block 27\n0x77e9dc\n0x77ea4f"]
    BB28["Block 28\n0x77e8d3\n0x77e8d8"]
    BB29["Block 29\n0x77e9dc\n0x77ea4f"]
    BB30["Block 30\n0x77e8de\n0x77e8e4"]
    BB31["Block 31\n0x77e8e6\n0x77e8ec"]
    BB32["Block 32\n0x77e90b\n0x77e90e"]
    BB33["Block 33\n0x77e914\n0x77e926"]
    BB34["Block 34\n0x77e9dc\n0x77ea4f"]
    BB35["Block 35\n0x77e9dc\n0x77ea4f"]
    BB36["Block 36\n0x77e8ee\n0x77e8f1"]
    BB37["Block 37\n0x77e8f7\n0x77e904"]
    BB38["Block 38\n0x77e9dc\n0x77ea4f"]
    BB39["Block 39\n0x77e9dc\n0x77ea4f"]
    BB40["Block 40\n0x77e92d\n0x77e934"]
    BB41["Block 41\n0x77e968\n0x77e96d"]
    BB42["Block 42\n0x77e973\n0x77e973"]
    BB43["Block 43\n0x77e96f\n0x77e971"]
    BB44["Block 44\n0x77e975\n0x77e975"]
    BB45["Block 45\n0x77e936\n0x77e937"]
    BB46["Block 46\n0x77e961\n0x77e966"]
    BB47["Block 47\n0x77e939\n0x77e93a"]
    BB48["Block 48\n0x77e93c\n0x77e93d"]
    BB49["Block 49\n0x77e93f\n0x77e944"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch true"| BB3
    BB9 -->|"branch false"| BB28
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB19
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"fallthrough"| BB22
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB13
    BB28 -->|"branch false"| BB30
    BB30 -->|"branch false"| BB40
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB36
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB33 -->|"branch true"| BB33
    BB36 -->|"branch false"| BB37
    BB37 -->|"branch true"| BB37
    BB40 -->|"branch false"| BB45
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 6 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77e869 | 0x77e878 | 0 | 2 |
| 1 | 0x77e87a | 0x77e87f | 1 | 2 |
| 2 | 0x77e885 | 0x77e88a | 1 | 2 |
| 3 | 0x77e894 | 0x77e8b6 | 2 | 2 |
| 4 | 0x77e8b8 | 0x77e8b8 | 1 | 1 |
| 5 | 0x77e8bc | 0x77e8c0 | 2 | 2 |
| 6 | 0x77e9dc | 0x77ea4f | 1 | 0 |
| 7 | 0x77e9dc | 0x77ea4f | 1 | 0 |
| 8 | 0x77e9dc | 0x77ea4f | 1 | 0 |
| 9 | 0x77e8c7 | 0x77e8cd | 1 | 2 |
| 10 | 0x77e9b0 | 0x77e9b3 | 1 | 2 |
| 11 | 0x77e9b5 | 0x77e9e0 | 1 | 0 |
| 12 | 0x77e9c2 | 0x77e9c5 | 1 | 2 |
| 13 | 0x77e9e5 | 0x77e9ea | 2 | 2 |
| 14 | 0x77e9ec | 0x77e9f0 | 1 | 2 |
| 15 | 0x77ea17 | 0x77ea19 | 1 | 2 |
| 16 | 0x77ea1b | 0x77ea1f | 1 | 2 |
| 17 | 0x77e9c7 | 0x77e9e0 | 4 | 0 |
| 18 | 0x77ea21 | 0x77ea35 | 1 | 1 |
| 19 | 0x77e9f2 | 0x77e9f9 | 1 | 2 |
| 20 | 0x77e9fb | 0x77e9fb | 1 | 1 |
| 21 | 0x77e9fe | 0x77ea0c | 2 | 1 |
| 22 | 0x77ea35 | 0x77ea35 | 2 | 2 |
| 23 | 0x77e9dc | 0x77e9e0 | 1 | 0 |
| 24 | 0x77ea3b | 0x77ea3b | 1 | 2 |
| 25 | 0x77ea40 | 0x77ea43 | 1 | 1 |
| 26 | 0x77ea46 | 0x77ea4b | 2 | 2 |
| 27 | 0x77e9dc | 0x77ea4f | 1 | 0 |
| 28 | 0x77e8d3 | 0x77e8d8 | 1 | 2 |
| 29 | 0x77e9dc | 0x77ea4f | 1 | 0 |
| 30 | 0x77e8de | 0x77e8e4 | 1 | 2 |
| 31 | 0x77e8e6 | 0x77e8ec | 1 | 2 |
| 32 | 0x77e90b | 0x77e90e | 1 | 2 |
| 33 | 0x77e914 | 0x77e926 | 2 | 2 |
| 34 | 0x77e9dc | 0x77ea4f | 1 | 0 |
| 35 | 0x77e9dc | 0x77ea4f | 1 | 0 |
| 36 | 0x77e8ee | 0x77e8f1 | 1 | 2 |
| 37 | 0x77e8f7 | 0x77e904 | 2 | 2 |
| 38 | 0x77e9dc | 0x77ea4f | 1 | 0 |
| 39 | 0x77e9dc | 0x77ea4f | 1 | 0 |
| 40 | 0x77e92d | 0x77e934 | 1 | 2 |
| 41 | 0x77e968 | 0x77e96d | 1 | 2 |
| 42 | 0x77e973 | 0x77e973 | 1 | 1 |
| 43 | 0x77e96f | 0x77e971 | 1 | 1 |
| 44 | 0x77e975 | 0x77e975 | 2 | 1 |
| 45 | 0x77e936 | 0x77e937 | 1 | 2 |
| 46 | 0x77e961 | 0x77e966 | 1 | 1 |
| 47 | 0x77e939 | 0x77e93a | 1 | 2 |
| 48 | 0x77e93c | 0x77e93d | 1 | 2 |
| 49 | 0x77e93f | 0x77e944 | 1 | 1 |
| 50 | 0x77e946 | 0x77e950 | 1 | 2 |
| 51 | 0x77e952 | 0x77e952 | 1 | 1 |
| 52 | 0x77e958 | 0x77e95f | 3 | 1 |
| 53 | 0x77e97c | 0x77e99b | 4 | 2 |
| 54 | 0x77e9a1 | 0x77e9ab | 1 | 1 |
| 55 | 0x77e9dc | 0x77ea4f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `dVar1` | local | 10 |
| `iVar4` | local | 9 |
| `iVar6` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 3 |
| `param_2` | param | 8 |
| `param_3` | param | 1 |
| `puVar2` | local | 1 |
| `uVar3` | local | 2 |
| `uVar5` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | int |
| parameter | param_3 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x784f26, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x7850ce, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x784f26, 8) |
| global_write | addr: (unique, 0x10000209, 4) |
| call_arg | callee: (ram, 0x7850ce, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x77c8d2, 8) |
| call_arg | callee: (ram, 0x773c7b, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x77e869, 8) |
| call_arg | callee: (ram, 0x77c8d2, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0077e869["FUN_0077e869"]
    FUN_0077c8d2_caller["FUN_0077c8d2"]
    FUN_0077c8d2_caller --> FUN_0077e869
    FUN_0077e869_caller["FUN_0077e869"]
    FUN_0077e869_caller --> FUN_0077e869
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_0077e869 -->|"call"| FUN_00784f26_callee
    FUN_007850ce_callee["FUN_007850ce"]
    FUN_0077e869 -->|"call"| FUN_007850ce_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_0077e869 -->|"call"| FUN_00784f26_callee
    FUN_007850ce_callee["FUN_007850ce"]
    FUN_0077e869 -->|"call"| FUN_007850ce_callee
    FUN_0077c8d2_callee["FUN_0077c8d2"]
    FUN_0077e869 -->|"call"| FUN_0077c8d2_callee
    FUN_00773c7b_callee["FUN_00773c7b"]
    FUN_0077e869 -->|"call"| FUN_00773c7b_callee
    FUN_0077e869_callee["FUN_0077e869"]
    FUN_0077e869 -->|"call"| FUN_0077e869_callee
    FUN_0077c8d2_callee["FUN_0077c8d2"]
    FUN_0077e869 -->|"call"| FUN_0077c8d2_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0077c8d2` | `—` | `0x77c8d2` |
| `FUN_0077e869` | `—` | `0x77e869` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00784f26` | `—` | `0x784f26` | `0x77e8a3` | No | No |  |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x77e8af` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x77e989` | No | No |  |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x77e994` | No | No |  |
| `FUN_0077c8d2` | `—` | `0x77c8d2` | `0x77e9bb` | No | No |  |
| `FUN_00773c7b` | `—` | `0x773c7b` | `0x77e9cf` | No | No |  |
| `FUN_0077e869` | `—` | `0x77e869` | `0x77ea05` | No | No |  |
| `FUN_0077c8d2` | `—` | `0x77c8d2` | `0x77ea2e` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x77cb96` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77ea05` | FUN_0077e869 | — | UNCONDITIONAL_CALL | Yes | Yes |
