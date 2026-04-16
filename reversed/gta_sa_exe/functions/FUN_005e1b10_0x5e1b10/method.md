# Function: `FUN_005e1b10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e1b10` |
| **Signature** | `undefined FUN_005e1b10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 57 | **Edges:** 83

```mermaid
flowchart TD
    BB0["Block 0\n0x5e1b10\n0x5e1b1e"]
    BB1["Block 1\n0x5e1f99\n0x5e1f9e"]
    BB2["Block 2\n0x5e1b24\n0x5e1b2b"]
    BB3["Block 3\n0x5e1b2d\n0x5e1b3a"]
    BB4["Block 4\n0x5e1b3c\n0x5e1b49"]
    BB5["Block 5\n0x5e1b4b\n0x5e1b56"]
    BB6["Block 6\n0x5e1b5c\n0x5e1b64"]
    BB7["Block 7\n0x5e1b6a\n0x5e1b79"]
    BB8["Block 8\n0x5e1b89\n0x5e1b95"]
    BB9["Block 9\n0x5e1b7b\n0x5e1b88"]
    BB10["Block 10\n0x5e1f99\n0x5e1f9e"]
    BB11["Block 11\n0x5e1f99\n0x5e1f9e"]
    BB12["Block 12\n0x5e1b96\n0x5e1b9e"]
    BB13["Block 13\n0x5e1f99\n0x5e1f9e"]
    BB14["Block 14\n0x5e1ba4\n0x5e1bb3"]
    BB15["Block 15\n0x5e1bc1\n0x5e1bc5"]
    BB16["Block 16\n0x5e1bb5\n0x5e1bbf"]
    BB17["Block 17\n0x5e1bc8\n0x5e1bd0"]
    BB18["Block 18\n0x5e1d73\n0x5e1d87"]
    BB19["Block 19\n0x5e1d8d\n0x5e1d9e"]
    BB20["Block 20\n0x5e1da0\n0x5e1db1"]
    BB21["Block 21\n0x5e1e4c\n0x5e1e66"]
    BB22["Block 22\n0x5e1db7\n0x5e1e2e"]
    BB23["Block 23\n0x5e1e30\n0x5e1e4a"]
    BB24["Block 24\n0x5e1bd6\n0x5e1bde"]
    BB25["Block 25\n0x5e1be4\n0x5e1be7"]
    BB26["Block 26\n0x5e1bed\n0x5e1bf6"]
    BB27["Block 27\n0x5e1bfc\n0x5e1c03"]
    BB28["Block 28\n0x5e1ce1\n0x5e1d18"]
    BB29["Block 29\n0x5e1c09\n0x5e1c0e"]
    BB30["Block 30\n0x5e1c15\n0x5e1c15"]
    BB31["Block 31\n0x5e1c10\n0x5e1c13"]
    BB32["Block 32\n0x5e1c18\n0x5e1c3f"]
    BB33["Block 33\n0x5e1c46\n0x5e1c46"]
    BB34["Block 34\n0x5e1c41\n0x5e1c44"]
    BB35["Block 35\n0x5e1c49\n0x5e1cdf"]
    BB36["Block 36\n0x5e1d1c\n0x5e1d6e"]
    BB37["Block 37\n0x5e1e6a\n0x5e1e72"]
    BB38["Block 38\n0x5e1e78\n0x5e1e80"]
    BB39["Block 39\n0x5e1e86\n0x5e1e8c"]
    BB40["Block 40\n0x5e1e8e\n0x5e1e91"]
    BB41["Block 41\n0x5e1f30\n0x5e1f3a"]
    BB42["Block 42\n0x5e1f3c\n0x5e1f3e"]
    BB43["Block 43\n0x5e1f40\n0x5e1f69"]
    BB44["Block 44\n0x5e1f6b\n0x5e1f6b"]
    BB45["Block 45\n0x5e1e97\n0x5e1ebc"]
    BB46["Block 46\n0x5e1ebe\n0x5e1ec5"]
    BB47["Block 47\n0x5e1ed7\n0x5e1ee0"]
    BB48["Block 48\n0x5e1ee2\n0x5e1ef7"]
    BB49["Block 49\n0x5e1f0b\n0x5e1f0d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB13
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB13
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB13
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB24
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB37
    BB22 -->|"branch false"| BB37
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB37
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB28
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB28
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB36
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB41
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB41
    BB39 -->|"branch false"| BB45
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB45
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB42 -->|"branch false"| BB43
    BB43 -->|"branch false"| BB44
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    BB48 -->|"branch true"| BB49
    MORE["... 7 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e1b10 | 0x5e1b1e | 0 | 2 |
| 1 | 0x5e1f99 | 0x5e1f9e | 1 | 0 |
| 2 | 0x5e1b24 | 0x5e1b2b | 1 | 2 |
| 3 | 0x5e1b2d | 0x5e1b3a | 1 | 2 |
| 4 | 0x5e1b3c | 0x5e1b49 | 1 | 2 |
| 5 | 0x5e1b4b | 0x5e1b56 | 1 | 2 |
| 6 | 0x5e1b5c | 0x5e1b64 | 1 | 2 |
| 7 | 0x5e1b6a | 0x5e1b79 | 3 | 2 |
| 8 | 0x5e1b89 | 0x5e1b95 | 1 | 0 |
| 9 | 0x5e1b7b | 0x5e1b88 | 1 | 0 |
| 10 | 0x5e1f99 | 0x5e1f9e | 1 | 0 |
| 11 | 0x5e1f99 | 0x5e1f9e | 1 | 0 |
| 12 | 0x5e1b96 | 0x5e1b9e | 1 | 2 |
| 13 | 0x5e1f99 | 0x5e1f9e | 1 | 0 |
| 14 | 0x5e1ba4 | 0x5e1bb3 | 1 | 2 |
| 15 | 0x5e1bc1 | 0x5e1bc5 | 1 | 1 |
| 16 | 0x5e1bb5 | 0x5e1bbf | 1 | 1 |
| 17 | 0x5e1bc8 | 0x5e1bd0 | 2 | 2 |
| 18 | 0x5e1d73 | 0x5e1d87 | 1 | 2 |
| 19 | 0x5e1d8d | 0x5e1d9e | 1 | 2 |
| 20 | 0x5e1da0 | 0x5e1db1 | 1 | 2 |
| 21 | 0x5e1e4c | 0x5e1e66 | 2 | 1 |
| 22 | 0x5e1db7 | 0x5e1e2e | 2 | 2 |
| 23 | 0x5e1e30 | 0x5e1e4a | 1 | 1 |
| 24 | 0x5e1bd6 | 0x5e1bde | 1 | 2 |
| 25 | 0x5e1be4 | 0x5e1be7 | 1 | 2 |
| 26 | 0x5e1bed | 0x5e1bf6 | 1 | 2 |
| 27 | 0x5e1bfc | 0x5e1c03 | 1 | 2 |
| 28 | 0x5e1ce1 | 0x5e1d18 | 4 | 1 |
| 29 | 0x5e1c09 | 0x5e1c0e | 1 | 2 |
| 30 | 0x5e1c15 | 0x5e1c15 | 1 | 1 |
| 31 | 0x5e1c10 | 0x5e1c13 | 1 | 1 |
| 32 | 0x5e1c18 | 0x5e1c3f | 2 | 2 |
| 33 | 0x5e1c46 | 0x5e1c46 | 1 | 1 |
| 34 | 0x5e1c41 | 0x5e1c44 | 1 | 1 |
| 35 | 0x5e1c49 | 0x5e1cdf | 2 | 1 |
| 36 | 0x5e1d1c | 0x5e1d6e | 2 | 1 |
| 37 | 0x5e1e6a | 0x5e1e72 | 4 | 2 |
| 38 | 0x5e1e78 | 0x5e1e80 | 1 | 2 |
| 39 | 0x5e1e86 | 0x5e1e8c | 1 | 2 |
| 40 | 0x5e1e8e | 0x5e1e91 | 1 | 2 |
| 41 | 0x5e1f30 | 0x5e1f3a | 3 | 2 |
| 42 | 0x5e1f3c | 0x5e1f3e | 1 | 2 |
| 43 | 0x5e1f40 | 0x5e1f69 | 1 | 2 |
| 44 | 0x5e1f6b | 0x5e1f6b | 1 | 1 |
| 45 | 0x5e1e97 | 0x5e1ebc | 2 | 2 |
| 46 | 0x5e1ebe | 0x5e1ec5 | 1 | 2 |
| 47 | 0x5e1ed7 | 0x5e1ee0 | 1 | 2 |
| 48 | 0x5e1ee2 | 0x5e1ef7 | 1 | 2 |
| 49 | 0x5e1f0b | 0x5e1f0d | 2 | 2 |
| 50 | 0x5e1f0f | 0x5e1f17 | 2 | 1 |
| 51 | 0x5e1ef9 | 0x5e1f05 | 1 | 1 |
| 52 | 0x5e1ec7 | 0x5e1ed5 | 1 | 1 |
| 53 | 0x5e1f1d | 0x5e1f28 | 4 | 2 |
| 54 | 0x5e1f2a | 0x5e1f2e | 1 | 1 |
| 55 | 0x5e1f6d | 0x5e1f7f | 2 | 1 |
| 56 | 0x5e1f85 | 0x5e1f9e | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar5` | local | 1 |
| `fStack_34` | local | 17 |
| `fStack_38` | local | 20 |
| `fStack_3c` | local | 20 |
| `fStack_44` | local | 3 |
| `fStack_48` | local | 3 |
| `fVar10` | local | 2 |
| `fVar2` | local | 11 |
| `fVar3` | local | 2 |
| `fVar4` | local | 1 |
| `iVar6` | local | 6 |
| `iVar8` | local | 3 |
| `in_ECX` | local | 1 |
| `pfVar7` | local | 5 |
| `piVar1` | local | 1 |
| `uVar9` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x601070, 8) |
| call_arg | callee: (ram, 0x601110, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x59b020, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x59b020, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x406d70, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x40fe30, 8) |
| call_arg | callee: (ram, 0x406da0, 8) |
| call_arg | callee: (ram, 0x40fe90, 8) |
| call_arg | callee: (ram, 0x40fec0, 8) |
| call_arg | callee: (ram, 0x411a00, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x542ce0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x55e770, 8) |
| call_arg | callee: (ram, 0x44e480, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x406da0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005e1b10["FUN_005e1b10"]
    FUN_005e8cd0_caller["FUN_005e8cd0"]
    FUN_005e8cd0_caller --> FUN_005e1b10
    FUN_00601070_callee["FUN_00601070"]
    FUN_005e1b10 -->|"call"| FUN_00601070_callee
    FUN_00601110_callee["FUN_00601110"]
    FUN_005e1b10 -->|"call"| FUN_00601110_callee
    None_callee[""]
    FUN_005e1b10 --->|"indirect"| None_callee
    FUN_0059b020_callee["FUN_0059b020"]
    FUN_005e1b10 -->|"call"| FUN_0059b020_callee
    FUN_0059b020_callee["FUN_0059b020"]
    FUN_005e1b10 -->|"call"| FUN_0059b020_callee
    FUN_00406d70_callee["FUN_00406d70"]
    FUN_005e1b10 -->|"call"| FUN_00406d70_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_005e1b10 -->|"call"| FUN_0059c730_callee
    FUN_0040fe30_callee["FUN_0040fe30"]
    FUN_005e1b10 -->|"call"| FUN_0040fe30_callee
    FUN_00406da0_callee["FUN_00406da0"]
    FUN_005e1b10 -->|"call"| FUN_00406da0_callee
    FUN_0040fe90_callee["FUN_0040fe90"]
    FUN_005e1b10 -->|"call"| FUN_0040fe90_callee
    FUN_0040fec0_callee["FUN_0040fec0"]
    FUN_005e1b10 -->|"call"| FUN_0040fec0_callee
    FUN_00411a00_callee["FUN_00411a00"]
    FUN_005e1b10 -->|"call"| FUN_00411a00_callee
    FUN_00542ce0_callee["FUN_00542ce0"]
    FUN_005e1b10 -->|"call"| FUN_00542ce0_callee
    FUN_0055e770_callee["FUN_0055e770"]
    FUN_005e1b10 -->|"call"| FUN_0055e770_callee
    FUN_0044e480_callee["FUN_0044e480"]
    FUN_005e1b10 -->|"call"| FUN_0044e480_callee
    FUN_00406da0_callee["FUN_00406da0"]
    FUN_005e1b10 -->|"call"| FUN_00406da0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e8cd0` | `—` | `0x5e8cd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00601070` | `—` | `0x601070` | `0x5e1b33` | No | No |  |
| `FUN_00601110` | `—` | `0x601110` | `0x5e1b42` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5e1b5e` | Yes | No |  |
| `FUN_0059b020` | `—` | `0x59b020` | `0x5e1b7e` | No | No |  |
| `FUN_0059b020` | `—` | `0x59b020` | `0x5e1bba` | No | No |  |
| `FUN_00406d70` | `—` | `0x406d70` | `0x5e1c4e` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x5e1c65` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x5e1c73` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x5e1ca4` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x5e1cb8` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x5e1cc6` | No | No |  |
| `FUN_00411a00` | `—` | `0x411a00` | `0x5e1cd3` | No | No |  |
| `FUN_00542ce0` | `—` | `0x542ce0` | `0x5e1d03` | No | No |  |
| `FUN_0055e770` | `—` | `0x55e770` | `0x5e1d80` | No | No |  |
| `FUN_0044e480` | `—` | `0x44e480` | `0x5e1dcf` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x5e1ee7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e92f4` | FUN_005e8cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xa43088` | — | FUN_005e1b10 | — | READ | Yes | Yes |
