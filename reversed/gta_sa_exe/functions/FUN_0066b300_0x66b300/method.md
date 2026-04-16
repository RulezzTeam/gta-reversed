# Function: `FUN_0066b300`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66b300` |
| **Signature** | `undefined FUN_0066b300(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x66b300\n0x66b327"]
    BB1["Block 1\n0x66b32e\n0x66b32e"]
    BB2["Block 2\n0x66b329\n0x66b32c"]
    BB3["Block 3\n0x66b331\n0x66b33f"]
    BB4["Block 4\n0x66b341\n0x66b353"]
    BB5["Block 5\n0x66b359\n0x66b362"]
    BB6["Block 6\n0x66b364\n0x66b367"]
    BB7["Block 7\n0x66b369\n0x66b36c"]
    BB8["Block 8\n0x66b372\n0x66b375"]
    BB9["Block 9\n0x66b37b\n0x66b38b"]
    BB10["Block 10\n0x66b391\n0x66b3b1"]
    BB11["Block 11\n0x66b3b7\n0x66b3bf"]
    BB12["Block 12\n0x66b3c1\n0x66b3c1"]
    BB13["Block 13\n0x66b3c4\n0x66b3fb"]
    BB14["Block 14\n0x66b401\n0x66b420"]
    BB15["Block 15\n0x66b426\n0x66b440"]
    BB16["Block 16\n0x66b446\n0x66b4eb"]
    BB17["Block 17\n0x66b4ca\n0x66b4d1"]
    BB18["Block 18\n0x66b4d7\n0x66b4eb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB17
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB17
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB17
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB4
    BB17 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66b300 | 0x66b327 | 0 | 2 |
| 1 | 0x66b32e | 0x66b32e | 1 | 1 |
| 2 | 0x66b329 | 0x66b32c | 1 | 1 |
| 3 | 0x66b331 | 0x66b33f | 2 | 1 |
| 4 | 0x66b341 | 0x66b353 | 2 | 2 |
| 5 | 0x66b359 | 0x66b362 | 1 | 2 |
| 6 | 0x66b364 | 0x66b367 | 1 | 2 |
| 7 | 0x66b369 | 0x66b36c | 2 | 2 |
| 8 | 0x66b372 | 0x66b375 | 1 | 2 |
| 9 | 0x66b37b | 0x66b38b | 2 | 2 |
| 10 | 0x66b391 | 0x66b3b1 | 1 | 2 |
| 11 | 0x66b3b7 | 0x66b3bf | 1 | 2 |
| 12 | 0x66b3c1 | 0x66b3c1 | 1 | 1 |
| 13 | 0x66b3c4 | 0x66b3fb | 2 | 2 |
| 14 | 0x66b401 | 0x66b420 | 1 | 2 |
| 15 | 0x66b426 | 0x66b440 | 1 | 2 |
| 16 | 0x66b446 | 0x66b4eb | 1 | 0 |
| 17 | 0x66b4ca | 0x66b4d1 | 8 | 2 |
| 18 | 0x66b4d7 | 0x66b4eb | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar6` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `iStack_4` | local | 16 |
| `iVar1` | local | 1 |
| `iVar11` | local | 1 |
| `iVar2` | local | 1 |
| `iVar8` | local | 3 |
| `iVar9` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar12` | local | 3 |
| `pfVar7` | local | 3 |
| `piVar10` | local | 1 |
| `puStack_8` | local | 14 |
| `pvStack_c` | local | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x681720, 8) |
| call_arg | callee: (ram, 0x681720, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x56a490, 8) |
| call_arg | callee: (ram, 0x4af130, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x4af240, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4af2d0, 8) |
| call_arg | callee: (ram, 0x4af1c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0066b300["FUN_0066b300"]
    FUN_006702b0_caller["FUN_006702b0"]
    FUN_006702b0_caller --> FUN_0066b300
    FUN_00681720_callee["FUN_00681720"]
    FUN_0066b300 -->|"call"| FUN_00681720_callee
    FUN_00681720_callee["FUN_00681720"]
    FUN_0066b300 -->|"call"| FUN_00681720_callee
    None_callee[""]
    FUN_0066b300 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0066b300 --->|"indirect"| None_callee
    FUN_0056a490_callee["FUN_0056a490"]
    FUN_0066b300 -->|"call"| FUN_0056a490_callee
    FUN_004af130_callee["FUN_004af130"]
    FUN_0066b300 -->|"call"| FUN_004af130_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_0066b300 -->|"call"| FUN_004ab420_callee
    FUN_004af240_callee["FUN_004af240"]
    FUN_0066b300 -->|"call"| FUN_004af240_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_0066b300 -->|"call"| FUN_004ab420_callee
    FUN_004af2d0_callee["FUN_004af2d0"]
    FUN_0066b300 -->|"call"| FUN_004af2d0_callee
    FUN_004af1c0_callee["FUN_004af1c0"]
    FUN_0066b300 -->|"call"| FUN_004af1c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006702b0` | `—` | `0x6702b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00681720` | `—` | `0x681720` | `0x66b384` | No | No |  |
| `FUN_00681720` | `—` | `0x681720` | `0x66b39a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x66b3a3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x66b3ac` | Yes | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x66b436` | No | No |  |
| `FUN_004af130` | `—` | `0x4af130` | `0x66b44b` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x66b468` | No | No |  |
| `FUN_004af240` | `—` | `0x4af240` | `0x66b472` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x66b48c` | No | No |  |
| `FUN_004af2d0` | `—` | `0x4af2d0` | `0x66b4aa` | No | No |  |
| `FUN_004af1c0` | `—` | `0x4af1c0` | `0x66b4bb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x670346` | FUN_006702b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
