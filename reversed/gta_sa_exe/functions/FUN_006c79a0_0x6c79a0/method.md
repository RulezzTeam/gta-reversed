# Function: `FUN_006c79a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c79a0` |
| **Signature** | `undefined FUN_006c79a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 59 | **Edges:** 96

```mermaid
flowchart TD
    BB0["Block 0\n0x6c79a0\n0x6c79d3"]
    BB1["Block 1\n0x6c79d5\n0x6c79de"]
    BB2["Block 2\n0x6c79e0\n0x6c79e7"]
    BB3["Block 3\n0x6c79e9\n0x6c79f0"]
    BB4["Block 4\n0x6c79f2\n0x6c79f2"]
    BB5["Block 5\n0x6c79f4\n0x6c79fb"]
    BB6["Block 6\n0x6c79fd\n0x6c7a02"]
    BB7["Block 7\n0x6c7a04\n0x6c7a0b"]
    BB8["Block 8\n0x6c7a0d\n0x6c7a14"]
    BB9["Block 9\n0x6c7a16\n0x6c7a16"]
    BB10["Block 10\n0x6c7a18\n0x6c7a1f"]
    BB11["Block 11\n0x6c7a21\n0x6c7a28"]
    BB12["Block 12\n0x6c7a2a\n0x6c7a2a"]
    BB13["Block 13\n0x6c7a2c\n0x6c7a33"]
    BB14["Block 14\n0x6c7a35\n0x6c7a35"]
    BB15["Block 15\n0x6c7a37\n0x6c7a43"]
    BB16["Block 16\n0x6c7a45\n0x6c7a4c"]
    BB17["Block 17\n0x6c7a4e\n0x6c7a4e"]
    BB18["Block 18\n0x6c7a50\n0x6c7a63"]
    BB19["Block 19\n0x6c7a65\n0x6c7a69"]
    BB20["Block 20\n0x6c7a6b\n0x6c7a6d"]
    BB21["Block 21\n0x6c7a71\n0x6c7a79"]
    BB22["Block 22\n0x6c7a7b\n0x6c7a7f"]
    BB23["Block 23\n0x6c7a81\n0x6c7a83"]
    BB24["Block 24\n0x6c7a87\n0x6c7a8f"]
    BB25["Block 25\n0x6c7aea\n0x6c7aec"]
    BB26["Block 26\n0x6c7a91\n0x6c7a91"]
    BB27["Block 27\n0x6c7a96\n0x6c7a9d"]
    BB28["Block 28\n0x6c7af5\n0x6c7af5"]
    BB29["Block 29\n0x6c7a9f\n0x6c7aaa"]
    BB30["Block 30\n0x6c7aac\n0x6c7ab8"]
    BB31["Block 31\n0x6c7aba\n0x6c7adb"]
    BB32["Block 32\n0x6c7af9\n0x6c7b00"]
    BB33["Block 33\n0x6c7b02\n0x6c7b08"]
    BB34["Block 34\n0x6c7add\n0x6c7ae8"]
    BB35["Block 35\n0x6c7b0d\n0x6c7b0d"]
    BB36["Block 36\n0x6c7b12\n0x6c7b1a"]
    BB37["Block 37\n0x6c7b20\n0x6c7b24"]
    BB38["Block 38\n0x6c7b2a\n0x6c7b31"]
    BB39["Block 39\n0x6c7b33\n0x6c7b3a"]
    BB40["Block 40\n0x6c7bb0\n0x6c7bb0"]
    BB41["Block 41\n0x6c7b3c\n0x6c7b42"]
    BB42["Block 42\n0x6c7b44\n0x6c7b4c"]
    BB43["Block 43\n0x6c7b4e\n0x6c7b4e"]
    BB44["Block 44\n0x6c7b51\n0x6c7b95"]
    BB45["Block 45\n0x6c7b97\n0x6c7ba6"]
    BB46["Block 46\n0x6c7ba8\n0x6c7bae"]
    BB47["Block 47\n0x6c7bb6\n0x6c7bb6"]
    BB48["Block 48\n0x6c7bbc\n0x6c7bc5"]
    BB49["Block 49\n0x6c7bcb\n0x6c7bdb"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB36
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB36
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB36
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB34
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB36
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB48
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB47
    BB41 -->|"branch false"| BB48
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB48
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB37
    BB48 -->|"branch true"| BB49
    MORE["... 9 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c79a0 | 0x6c79d3 | 0 | 2 |
| 1 | 0x6c79d5 | 0x6c79de | 1 | 2 |
| 2 | 0x6c79e0 | 0x6c79e7 | 1 | 2 |
| 3 | 0x6c79e9 | 0x6c79f0 | 1 | 2 |
| 4 | 0x6c79f2 | 0x6c79f2 | 1 | 1 |
| 5 | 0x6c79f4 | 0x6c79fb | 5 | 2 |
| 6 | 0x6c79fd | 0x6c7a02 | 1 | 2 |
| 7 | 0x6c7a04 | 0x6c7a0b | 1 | 2 |
| 8 | 0x6c7a0d | 0x6c7a14 | 1 | 2 |
| 9 | 0x6c7a16 | 0x6c7a16 | 1 | 1 |
| 10 | 0x6c7a18 | 0x6c7a1f | 5 | 2 |
| 11 | 0x6c7a21 | 0x6c7a28 | 1 | 2 |
| 12 | 0x6c7a2a | 0x6c7a2a | 2 | 1 |
| 13 | 0x6c7a2c | 0x6c7a33 | 2 | 2 |
| 14 | 0x6c7a35 | 0x6c7a35 | 1 | 1 |
| 15 | 0x6c7a37 | 0x6c7a43 | 2 | 2 |
| 16 | 0x6c7a45 | 0x6c7a4c | 1 | 2 |
| 17 | 0x6c7a4e | 0x6c7a4e | 2 | 1 |
| 18 | 0x6c7a50 | 0x6c7a63 | 2 | 2 |
| 19 | 0x6c7a65 | 0x6c7a69 | 1 | 2 |
| 20 | 0x6c7a6b | 0x6c7a6d | 1 | 1 |
| 21 | 0x6c7a71 | 0x6c7a79 | 3 | 2 |
| 22 | 0x6c7a7b | 0x6c7a7f | 1 | 2 |
| 23 | 0x6c7a81 | 0x6c7a83 | 1 | 1 |
| 24 | 0x6c7a87 | 0x6c7a8f | 3 | 2 |
| 25 | 0x6c7aea | 0x6c7aec | 1 | 2 |
| 26 | 0x6c7a91 | 0x6c7a91 | 1 | 1 |
| 27 | 0x6c7a96 | 0x6c7a9d | 2 | 1 |
| 28 | 0x6c7af5 | 0x6c7af5 | 2 | 2 |
| 29 | 0x6c7a9f | 0x6c7aaa | 1 | 2 |
| 30 | 0x6c7aac | 0x6c7ab8 | 1 | 2 |
| 31 | 0x6c7aba | 0x6c7adb | 1 | 2 |
| 32 | 0x6c7af9 | 0x6c7b00 | 1 | 2 |
| 33 | 0x6c7b02 | 0x6c7b08 | 1 | 1 |
| 34 | 0x6c7add | 0x6c7ae8 | 1 | 1 |
| 35 | 0x6c7b0d | 0x6c7b0d | 2 | 1 |
| 36 | 0x6c7b12 | 0x6c7b1a | 5 | 1 |
| 37 | 0x6c7b20 | 0x6c7b24 | 2 | 2 |
| 38 | 0x6c7b2a | 0x6c7b31 | 1 | 2 |
| 39 | 0x6c7b33 | 0x6c7b3a | 1 | 2 |
| 40 | 0x6c7bb0 | 0x6c7bb0 | 2 | 1 |
| 41 | 0x6c7b3c | 0x6c7b42 | 1 | 2 |
| 42 | 0x6c7b44 | 0x6c7b4c | 1 | 2 |
| 43 | 0x6c7b4e | 0x6c7b4e | 1 | 1 |
| 44 | 0x6c7b51 | 0x6c7b95 | 2 | 2 |
| 45 | 0x6c7b97 | 0x6c7ba6 | 1 | 2 |
| 46 | 0x6c7ba8 | 0x6c7bae | 1 | 1 |
| 47 | 0x6c7bb6 | 0x6c7bb6 | 3 | 1 |
| 48 | 0x6c7bbc | 0x6c7bc5 | 4 | 2 |
| 49 | 0x6c7bcb | 0x6c7bdb | 1 | 2 |
| 50 | 0x6c7bdd | 0x6c7be3 | 1 | 2 |
| 51 | 0x6c7be5 | 0x6c7be7 | 1 | 2 |
| 52 | 0x6c7bee | 0x6c7c06 | 1 | 1 |
| 53 | 0x6c7be9 | 0x6c7bec | 1 | 1 |
| 54 | 0x6c7c0c | 0x6c7c14 | 4 | 2 |
| 55 | 0x6c7c16 | 0x6c7c1c | 1 | 2 |
| 56 | 0x6c7c1e | 0x6c7c20 | 1 | 2 |
| 57 | 0x6c7c22 | 0x6c7c39 | 1 | 1 |
| 58 | 0x6c7c3f | 0x6c7c45 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 4 |
| `cVar2` | local | 12 |
| `iVar3` | local | 9 |
| `iVar6` | local | 7 |
| `pfVar5` | local | 1 |
| `pfVar8` | local | 3 |
| `piVar7` | local | 3 |
| `puVar9` | local | 3 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e230, 8) |
| call_arg | callee: (ram, 0x561fa0, 8) |
| call_arg | callee: (ram, 0x72ddc0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x6c6520, 8) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006c79a0["FUN_006c79a0"]
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_006c79a0
    FUN_0056e230_callee["FUN_0056e230"]
    FUN_006c79a0 -->|"call"| FUN_0056e230_callee
    FUN_00561fa0_callee["FUN_00561fa0"]
    FUN_006c79a0 -->|"call"| FUN_00561fa0_callee
    FUN_0072ddc0_callee["FUN_0072ddc0"]
    FUN_006c79a0 -->|"call"| FUN_0072ddc0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_006c79a0 -->|"call"| FUN_0056e210_callee
    FUN_006c6520_callee["FUN_006c6520"]
    FUN_006c79a0 -->|"call"| FUN_006c6520_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_006c79a0 -->|"call"| FUN_00571b70_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_006c79a0 -->|"call"| FUN_0056e010_callee
    FUN_00563280_callee["FUN_00563280"]
    FUN_006c79a0 -->|"call"| FUN_00563280_callee
    None_callee[""]
    FUN_006c79a0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bee0` | `—` | `0x53bee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e230` | `—` | `0x56e230` | `0x6c79b6` | No | No |  |
| `FUN_00561fa0` | `—` | `0x561fa0` | `0x6c79c0` | No | No |  |
| `FUN_0072ddc0` | `—` | `0x72ddc0` | `0x6c7a18` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x6c7ac1` | No | No |  |
| `FUN_006c6520` | `—` | `0x6c6520` | `0x6c7aca` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x6c7b0d` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x6c7b58` | No | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x6c7b9a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6c7bac` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53bfe2` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
