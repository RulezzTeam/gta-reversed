# Function: `FUN_005b4e60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b4e60` |
| **Signature** | `undefined FUN_005b4e60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x5b4e60\n0x5b4e9c"]
    BB1["Block 1\n0x5b4e9c\n0x5b4e9c"]
    BB2["Block 2\n0x5b4eb0\n0x5b4eb9"]
    BB3["Block 3\n0x5b4ed4\n0x5b4ed4"]
    BB4["Block 4\n0x5b4ebb\n0x5b4ec0"]
    BB5["Block 5\n0x5b4ecd\n0x5b4ed2"]
    BB6["Block 6\n0x5b4ec2\n0x5b4ec7"]
    BB7["Block 7\n0x5b4ec9\n0x5b4ecb"]
    BB8["Block 8\n0x5b4ed9\n0x5b4f0c"]
    BB9["Block 9\n0x5b4f12\n0x5b4f1b"]
    BB10["Block 10\n0x5b4f21\n0x5b4f26"]
    BB11["Block 11\n0x5b4f2c\n0x5b4f44"]
    BB12["Block 12\n0x5b4f4f\n0x5b4f4f"]
    BB13["Block 13\n0x5b4f46\n0x5b4f4d"]
    BB14["Block 14\n0x5b4f51\n0x5b4f5e"]
    BB15["Block 15\n0x5b4f63\n0x5b4f68"]
    BB16["Block 16\n0x5b4faa\n0x5b4fba"]
    BB17["Block 17\n0x5b4f6a\n0x5b4f6b"]
    BB18["Block 18\n0x5b4f8d\n0x5b4fa8"]
    BB19["Block 19\n0x5b4f6d\n0x5b4f6e"]
    BB20["Block 20\n0x5b4f70\n0x5b4f8b"]
    BB21["Block 21\n0x5b4fbd\n0x5b4fc1"]
    BB22["Block 22\n0x5b4fc4\n0x5b4fd6"]
    BB23["Block 23\n0x5b4fdf\n0x5b4ff7"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB23
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB8
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB22
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB22
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB21
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b4e60 | 0x5b4e9c | 0 | 1 |
| 1 | 0x5b4e9c | 0x5b4e9c | 2 | 2 |
| 2 | 0x5b4eb0 | 0x5b4eb9 | 1 | 2 |
| 3 | 0x5b4ed4 | 0x5b4ed4 | 1 | 1 |
| 4 | 0x5b4ebb | 0x5b4ec0 | 1 | 2 |
| 5 | 0x5b4ecd | 0x5b4ed2 | 1 | 1 |
| 6 | 0x5b4ec2 | 0x5b4ec7 | 1 | 2 |
| 7 | 0x5b4ec9 | 0x5b4ecb | 1 | 1 |
| 8 | 0x5b4ed9 | 0x5b4f0c | 4 | 2 |
| 9 | 0x5b4f12 | 0x5b4f1b | 1 | 2 |
| 10 | 0x5b4f21 | 0x5b4f26 | 1 | 2 |
| 11 | 0x5b4f2c | 0x5b4f44 | 1 | 2 |
| 12 | 0x5b4f4f | 0x5b4f4f | 1 | 1 |
| 13 | 0x5b4f46 | 0x5b4f4d | 1 | 1 |
| 14 | 0x5b4f51 | 0x5b4f5e | 2 | 1 |
| 15 | 0x5b4f63 | 0x5b4f68 | 2 | 2 |
| 16 | 0x5b4faa | 0x5b4fba | 1 | 1 |
| 17 | 0x5b4f6a | 0x5b4f6b | 1 | 2 |
| 18 | 0x5b4f8d | 0x5b4fa8 | 1 | 1 |
| 19 | 0x5b4f6d | 0x5b4f6e | 1 | 2 |
| 20 | 0x5b4f70 | 0x5b4f8b | 1 | 1 |
| 21 | 0x5b4fbd | 0x5b4fc1 | 4 | 1 |
| 22 | 0x5b4fc4 | 0x5b4fd6 | 3 | 1 |
| 23 | 0x5b4fdf | 0x5b4ff7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 1 |
| `iStack_28` | local | 18 |
| `iStack_2c` | local | 18 |
| `iStack_30` | local | 6 |
| `iVar1` | local | 3 |
| `iVar2` | local | 5 |
| `iVar4` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 19 |
| `pvStack_c` | local | 19 |
| `uStack_4` | local | 20 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined1 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x538900, 8) |
| call_arg | callee: (ram, 0x538950, 8) |
| call_arg | callee: (ram, 0x538950, 8) |
| call_arg | callee: (ram, 0x538950, 8) |
| call_arg | callee: (ram, 0x4c5940, 8) |
| call_arg | callee: (ram, 0x40fc30, 8) |
| call_arg | callee: (ram, 0x40fb60, 8) |
| call_arg | callee: (ram, 0x4c4bc0, 8) |
| call_arg | callee: (ram, 0x537ce0, 8) |
| call_arg | callee: (ram, 0x537ee0, 8) |
| call_arg | callee: (ram, 0x537580, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x538950, 8) |
| call_arg | callee: (ram, 0x5389d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005b4e60["FUN_005b4e60"]
    FUN_005b9030_caller["FUN_005b9030"]
    FUN_005b9030_caller --> FUN_005b4e60
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_005b4e60 -->|"call"| thunk_FUN_008232d8_callee
    FUN_00538950_callee["FUN_00538950"]
    FUN_005b4e60 -->|"call"| FUN_00538950_callee
    FUN_00538950_callee["FUN_00538950"]
    FUN_005b4e60 -->|"call"| FUN_00538950_callee
    FUN_00538950_callee["FUN_00538950"]
    FUN_005b4e60 -->|"call"| FUN_00538950_callee
    FUN_004c5940_callee["FUN_004c5940"]
    FUN_005b4e60 -->|"call"| FUN_004c5940_callee
    FUN_0040fc30_callee["FUN_0040fc30"]
    FUN_005b4e60 -->|"call"| FUN_0040fc30_callee
    thunk_FUN_0156c690_callee["thunk_FUN_0156c690"]
    FUN_005b4e60 -->|"call"| thunk_FUN_0156c690_callee
    FUN_004c4bc0_callee["FUN_004c4bc0"]
    FUN_005b4e60 -->|"call"| FUN_004c4bc0_callee
    FUN_00537ce0_callee["FUN_00537ce0"]
    FUN_005b4e60 -->|"call"| FUN_00537ce0_callee
    FUN_00537ee0_callee["FUN_00537ee0"]
    FUN_005b4e60 -->|"call"| FUN_00537ee0_callee
    FUN_00537580_callee["FUN_00537580"]
    FUN_005b4e60 -->|"call"| FUN_00537580_callee
    FUN_00538950_callee["FUN_00538950"]
    FUN_005b4e60 -->|"call"| FUN_00538950_callee
    _fclose_callee["_fclose"]
    FUN_005b4e60 -->|"call"| _fclose_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b9030` | `—` | `0x5b9030` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x5b4e83` | No | Yes | FUN_008232d8 |
| `FUN_00538950` | `—` | `0x538950` | `0x5b4e92` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x5b4ee1` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x5b4ef4` | No | No |  |
| `FUN_004c5940` | `—` | `0x4c5940` | `0x5b4f00` | No | No |  |
| `FUN_0040fc30` | `—` | `0x40fc30` | `0x5b4f2e` | No | No |  |
| `thunk_FUN_0156c690` | `—` | `0x40fb60` | `0x5b4f48` | No | Yes | FUN_0156c690 |
| `FUN_004c4bc0` | `—` | `0x4c4bc0` | `0x5b4f5e` | No | No |  |
| `FUN_00537ce0` | `—` | `0x537ce0` | `0x5b4f83` | No | No |  |
| `FUN_00537ee0` | `—` | `0x537ee0` | `0x5b4fa0` | No | No |  |
| `FUN_00537580` | `—` | `0x537580` | `0x5b4fb5` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x5b4fcc` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x5b4fe0` | No | Yes | _fclose |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b9188` | FUN_005b9030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4106b7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_005b4e60 | — | READ | Yes | Yes |
