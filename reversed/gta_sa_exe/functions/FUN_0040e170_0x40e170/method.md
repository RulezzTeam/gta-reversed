# Function: `FUN_0040e170`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40e170` |
| **Signature** | `undefined FUN_0040e170(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x40e170\n0x40e185"]
    BB1["Block 1\n0x40e345\n0x40e34a"]
    BB2["Block 2\n0x40e34c\n0x40e351"]
    BB3["Block 3\n0x40e353\n0x40e372"]
    BB4["Block 4\n0x40e374\n0x40e389"]
    BB5["Block 5\n0x40e38a\n0x40e390"]
    BB6["Block 6\n0x40e18b\n0x40e1a2"]
    BB7["Block 7\n0x40e1d5\n0x40e1da"]
    BB8["Block 8\n0x40e1e0\n0x40e1e5"]
    BB9["Block 9\n0x40e1eb\n0x40e201"]
    BB10["Block 10\n0x40e207\n0x40e215"]
    BB11["Block 11\n0x40e217\n0x40e227"]
    BB12["Block 12\n0x40e229\n0x40e230"]
    BB13["Block 13\n0x40e232\n0x40e239"]
    BB14["Block 14\n0x40e23b\n0x40e25b"]
    BB15["Block 15\n0x40e26f\n0x40e27e"]
    BB16["Block 16\n0x40e284\n0x40e28d"]
    BB17["Block 17\n0x40e25d\n0x40e26a"]
    BB18["Block 18\n0x40e293\n0x40e299"]
    BB19["Block 19\n0x40e29b\n0x40e2a1"]
    BB20["Block 20\n0x40e2a3\n0x40e2ac"]
    BB21["Block 21\n0x40e2af\n0x40e2d5"]
    BB22["Block 22\n0x40e2d7\n0x40e2f6"]
    BB23["Block 23\n0x40e2f8\n0x40e2f8"]
    BB24["Block 24\n0x40e2fe\n0x40e30d"]
    BB25["Block 25\n0x40e1a4\n0x40e1d0"]
    BB26["Block 26\n0x40e314\n0x40e31b"]
    BB27["Block 27\n0x40e31d\n0x40e324"]
    BB28["Block 28\n0x40e326\n0x40e333"]
    BB29["Block 29\n0x40e33a\n0x40e33a"]
    BB30["Block 30\n0x40e33a\n0x40e33a"]
    BB31["Block 31\n0x40e33c\n0x40e344"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB25
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB24
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB24
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB24
    BB17 -->|"fallthrough"| BB24
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB8
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40e170 | 0x40e185 | 0 | 2 |
| 1 | 0x40e345 | 0x40e34a | 1 | 2 |
| 2 | 0x40e34c | 0x40e351 | 1 | 2 |
| 3 | 0x40e353 | 0x40e372 | 1 | 2 |
| 4 | 0x40e374 | 0x40e389 | 1 | 0 |
| 5 | 0x40e38a | 0x40e390 | 3 | 0 |
| 6 | 0x40e18b | 0x40e1a2 | 1 | 2 |
| 7 | 0x40e1d5 | 0x40e1da | 1 | 1 |
| 8 | 0x40e1e0 | 0x40e1e5 | 2 | 2 |
| 9 | 0x40e1eb | 0x40e201 | 1 | 2 |
| 10 | 0x40e207 | 0x40e215 | 1 | 2 |
| 11 | 0x40e217 | 0x40e227 | 1 | 2 |
| 12 | 0x40e229 | 0x40e230 | 1 | 2 |
| 13 | 0x40e232 | 0x40e239 | 1 | 2 |
| 14 | 0x40e23b | 0x40e25b | 1 | 2 |
| 15 | 0x40e26f | 0x40e27e | 1 | 2 |
| 16 | 0x40e284 | 0x40e28d | 1 | 1 |
| 17 | 0x40e25d | 0x40e26a | 1 | 1 |
| 18 | 0x40e293 | 0x40e299 | 5 | 2 |
| 19 | 0x40e29b | 0x40e2a1 | 1 | 2 |
| 20 | 0x40e2a3 | 0x40e2ac | 2 | 1 |
| 21 | 0x40e2af | 0x40e2d5 | 2 | 2 |
| 22 | 0x40e2d7 | 0x40e2f6 | 1 | 2 |
| 23 | 0x40e2f8 | 0x40e2f8 | 2 | 1 |
| 24 | 0x40e2fe | 0x40e30d | 6 | 2 |
| 25 | 0x40e1a4 | 0x40e1d0 | 1 | 1 |
| 26 | 0x40e314 | 0x40e31b | 2 | 2 |
| 27 | 0x40e31d | 0x40e324 | 1 | 2 |
| 28 | 0x40e326 | 0x40e333 | 1 | 1 |
| 29 | 0x40e33a | 0x40e33a | 2 | 2 |
| 30 | 0x40e33a | 0x40e33a | 1 | 1 |
| 31 | 0x40e33c | 0x40e344 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar9` | local | 1 |
| `cVar3` | local | 2 |
| `iStack_8` | local | 3 |
| `iVar2` | local | 1 |
| `iVar4` | local | 7 |
| `iVar5` | local | 1 |
| `iVar7` | local | 1 |
| `param_1` | param | 1 |
| `piVar6` | local | 3 |
| `puVar8` | local | 3 |
| `sVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4063e0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x408cb0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x611c30, 8) |
| call_arg | callee: (ram, 0x40c020, 8) |
| call_arg | callee: (ram, 0x4089a0, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x731aa0, 8) |
| call_arg | callee: (ram, 0x40c180, 8) |
| call_arg | callee: (ram, 0x40e120, 8) |
| call_arg | callee: (ram, 0x40c6b0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x100001f2, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x100001de, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4076c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0040e170["FUN_0040e170"]
    FUN_0040e460_caller["FUN_0040e460"]
    FUN_0040e460_caller --> FUN_0040e170
    FUN_004076c0_caller["FUN_004076c0"]
    FUN_004076c0_caller --> FUN_0040e170
    FUN_015670a0_caller["FUN_015670a0"]
    FUN_015670a0_caller --> FUN_0040e170
    FUN_0040ea15_caller["FUN_0040ea15"]
    FUN_0040ea15_caller --> FUN_0040e170
    thunk_FUN_01563850_callee["thunk_FUN_01563850"]
    FUN_0040e170 -->|"call"| thunk_FUN_01563850_callee
    FUN_00408cb0_callee["FUN_00408cb0"]
    FUN_0040e170 -->|"call"| FUN_00408cb0_callee
    None_callee[""]
    FUN_0040e170 --->|"indirect"| None_callee
    FUN_00611c30_callee["FUN_00611c30"]
    FUN_0040e170 -->|"call"| FUN_00611c30_callee
    FUN_0040c020_callee["FUN_0040c020"]
    FUN_0040e170 -->|"call"| FUN_0040c020_callee
    FUN_004089a0_callee["FUN_004089a0"]
    FUN_0040e170 -->|"call"| FUN_004089a0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_0040e170 -->|"call"| FUN_004087e0_callee
    FUN_00731aa0_callee["FUN_00731aa0"]
    FUN_0040e170 -->|"call"| FUN_00731aa0_callee
    FUN_0040c180_callee["FUN_0040c180"]
    FUN_0040e170 -->|"call"| FUN_0040c180_callee
    thunk_FUN_004037eb_callee["thunk_FUN_004037eb"]
    FUN_0040e170 -->|"call"| thunk_FUN_004037eb_callee
    FUN_0040c6b0_callee["FUN_0040c6b0"]
    FUN_0040e170 -->|"call"| FUN_0040c6b0_callee
    FUN_004076c0_callee["FUN_004076c0"]
    FUN_0040e170 -->|"call"| FUN_004076c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040e460` | `—` | `0x40e460` |
| `FUN_004076c0` | `—` | `0x4076c0` |
| `FUN_015670a0` | `—` | `0x15670a0` |
| `FUN_0040ea15` | `—` | `0x40ea15` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01563850` | `—` | `0x4063e0` | `0x40e179` | No | Yes | FUN_01563850 |
| `FUN_00408cb0` | `—` | `0x408cb0` | `0x40e1be` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x40e210` | Yes | No |  |
| `FUN_00611c30` | `—` | `0x611c30` | `0x40e21c` | No | No |  |
| `FUN_0040c020` | `—` | `0x40c020` | `0x40e229` | No | No |  |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x40e24b` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x40e262` | No | No |  |
| `FUN_00731aa0` | `—` | `0x731aa0` | `0x40e274` | No | No |  |
| `FUN_0040c180` | `—` | `0x40c180` | `0x40e285` | No | No |  |
| `thunk_FUN_004037eb` | `—` | `0x40e120` | `0x40e2a7` | No | Yes | FUN_004037eb |
| `FUN_0040c6b0` | `—` | `0x40c6b0` | `0x40e2c5` | No | No |  |
| `FUN_004076c0` | `—` | `0x4076c0` | `0x40e37b` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40e46b` | FUN_0040e460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40e48f` | FUN_0040e460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40e4a2` | FUN_0040e460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40e4c6` | FUN_0040e460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40e4d9` | FUN_0040e460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x407785` | FUN_004076c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40779d` | FUN_004076c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40eac3` | FUN_0040ea15 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40ead7` | FUN_0040ea15 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15670ca` | FUN_015670a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40e9d0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40e9e3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
