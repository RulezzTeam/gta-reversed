# Function: `FUN_00587d20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x587d20` |
| **Signature** | `undefined FUN_00587d20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 42 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x587d20\n0x587d35"]
    BB1["Block 1\n0x587d3b\n0x587d54"]
    BB2["Block 2\n0x587d5a\n0x587d6c"]
    BB3["Block 3\n0x587d72\n0x587d79"]
    BB4["Block 4\n0x587d7f\n0x587d8c"]
    BB5["Block 5\n0x587d90\n0x587da1"]
    BB6["Block 6\n0x587dac\n0x587daf"]
    BB7["Block 7\n0x587da3\n0x587daa"]
    BB8["Block 8\n0x587db3\n0x587dc7"]
    BB9["Block 9\n0x587dc9\n0x587dc9"]
    BB10["Block 10\n0x587dcc\n0x587de0"]
    BB11["Block 11\n0x587de2\n0x587de2"]
    BB12["Block 12\n0x587de5\n0x587df6"]
    BB13["Block 13\n0x587dfd\n0x587dfd"]
    BB14["Block 14\n0x587df8\n0x587dfb"]
    BB15["Block 15\n0x587e00\n0x587e35"]
    BB16["Block 16\n0x587e3b\n0x587e48"]
    BB17["Block 17\n0x587e4a\n0x587e57"]
    BB18["Block 18\n0x587e59\n0x587e66"]
    BB19["Block 19\n0x587e6c\n0x587e79"]
    BB20["Block 20\n0x587e7b\n0x587e88"]
    BB21["Block 21\n0x587e8a\n0x587e97"]
    BB22["Block 22\n0x587e9d\n0x587eaa"]
    BB23["Block 23\n0x587eac\n0x587eb9"]
    BB24["Block 24\n0x587ebb\n0x587eca"]
    BB25["Block 25\n0x587ecc\n0x587ecc"]
    BB26["Block 26\n0x587e99\n0x587e9b"]
    BB27["Block 27\n0x587e68\n0x587e6a"]
    BB28["Block 28\n0x587ece\n0x587ed4"]
    BB29["Block 29\n0x587ed6\n0x587edd"]
    BB30["Block 30\n0x587edf\n0x587eee"]
    BB31["Block 31\n0x587ef0\n0x587ef7"]
    BB32["Block 32\n0x587efd\n0x587f59"]
    BB33["Block 33\n0x587fa8\n0x587faf"]
    BB34["Block 34\n0x587f5a\n0x587f61"]
    BB35["Block 35\n0x587f63\n0x587f66"]
    BB36["Block 36\n0x587f68\n0x587f85"]
    BB37["Block 37\n0x587f87\n0x587f8e"]
    BB38["Block 38\n0x587f90\n0x587f93"]
    BB39["Block 39\n0x587f95\n0x587f9b"]
    BB40["Block 40\n0x587f9e\n0x587f9e"]
    BB41["Block 41\n0x587fa8\n0x587faf"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB34
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB34
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB34
    BB3 -->|"branch false"| BB31
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB5
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB27
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB25
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB28
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB41
    BB34 -->|"branch false"| BB41
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB40
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x587d20 | 0x587d35 | 0 | 2 |
| 1 | 0x587d3b | 0x587d54 | 1 | 2 |
| 2 | 0x587d5a | 0x587d6c | 1 | 2 |
| 3 | 0x587d72 | 0x587d79 | 1 | 2 |
| 4 | 0x587d7f | 0x587d8c | 1 | 1 |
| 5 | 0x587d90 | 0x587da1 | 2 | 2 |
| 6 | 0x587dac | 0x587daf | 1 | 1 |
| 7 | 0x587da3 | 0x587daa | 1 | 1 |
| 8 | 0x587db3 | 0x587dc7 | 2 | 2 |
| 9 | 0x587dc9 | 0x587dc9 | 1 | 1 |
| 10 | 0x587dcc | 0x587de0 | 2 | 2 |
| 11 | 0x587de2 | 0x587de2 | 1 | 1 |
| 12 | 0x587de5 | 0x587df6 | 2 | 2 |
| 13 | 0x587dfd | 0x587dfd | 1 | 1 |
| 14 | 0x587df8 | 0x587dfb | 1 | 1 |
| 15 | 0x587e00 | 0x587e35 | 2 | 2 |
| 16 | 0x587e3b | 0x587e48 | 1 | 2 |
| 17 | 0x587e4a | 0x587e57 | 1 | 2 |
| 18 | 0x587e59 | 0x587e66 | 1 | 2 |
| 19 | 0x587e6c | 0x587e79 | 3 | 2 |
| 20 | 0x587e7b | 0x587e88 | 1 | 2 |
| 21 | 0x587e8a | 0x587e97 | 1 | 2 |
| 22 | 0x587e9d | 0x587eaa | 3 | 2 |
| 23 | 0x587eac | 0x587eb9 | 1 | 2 |
| 24 | 0x587ebb | 0x587eca | 1 | 2 |
| 25 | 0x587ecc | 0x587ecc | 3 | 1 |
| 26 | 0x587e99 | 0x587e9b | 1 | 1 |
| 27 | 0x587e68 | 0x587e6a | 1 | 1 |
| 28 | 0x587ece | 0x587ed4 | 4 | 2 |
| 29 | 0x587ed6 | 0x587edd | 1 | 2 |
| 30 | 0x587edf | 0x587eee | 1 | 1 |
| 31 | 0x587ef0 | 0x587ef7 | 2 | 2 |
| 32 | 0x587efd | 0x587f59 | 3 | 0 |
| 33 | 0x587fa8 | 0x587faf | 1 | 0 |
| 34 | 0x587f5a | 0x587f61 | 3 | 2 |
| 35 | 0x587f63 | 0x587f66 | 1 | 2 |
| 36 | 0x587f68 | 0x587f85 | 1 | 2 |
| 37 | 0x587f87 | 0x587f8e | 1 | 2 |
| 38 | 0x587f90 | 0x587f93 | 1 | 2 |
| 39 | 0x587f95 | 0x587f9b | 1 | 1 |
| 40 | 0x587f9e | 0x587f9e | 5 | 1 |
| 41 | 0x587fa8 | 0x587faf | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_10` | local | 12 |
| `bVar4` | local | 5 |
| `iStack_14` | local | 3 |
| `iVar1` | local | 8 |
| `iVar2` | local | 5 |
| `pfStack_18` | local | 3 |
| `pfVar5` | local | 3 |
| `pfVar6` | local | 3 |
| `pfVar7` | local | 3 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| global_write | addr: (register, 0xc, 4) |
| call_arg | callee: (ram, 0x587ce0, 8) |
| call_arg | callee: (ram, 0x583820, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x587c10, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00587d20["FUN_00587d20"]
    FUN_00588050_caller["FUN_00588050"]
    FUN_00588050_caller --> FUN_00587d20
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00587d20 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00587d20 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00587d20 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00587d20 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00587d20 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00587d20 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00587d20 -->|"call"| FUN_0056e0d0_callee
    FUN_00587ce0_callee["FUN_00587ce0"]
    FUN_00587d20 -->|"call"| FUN_00587ce0_callee
    FUN_00583820_callee["FUN_00583820"]
    FUN_00587d20 -->|"call"| FUN_00583820_callee
    FUN_00587c10_callee["FUN_00587c10"]
    FUN_00587d20 -->|"call"| FUN_00587c10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00588050` | `—` | `0x588050` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x587d2b` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x587d3f` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x587d5e` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x587d94` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x587db7` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x587dd0` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x587de9` | No | No |  |
| `FUN_00587ce0` | `—` | `0x587ce0` | `0x587ee0` | No | No |  |
| `FUN_00583820` | `—` | `0x583820` | `0x587f45` | No | No |  |
| `FUN_00587c10` | `—` | `0x587c10` | `0x587f96` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5880b1` | FUN_00588050 | — | UNCONDITIONAL_CALL | Yes | Yes |
