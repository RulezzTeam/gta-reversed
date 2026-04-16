# Function: `thunk_FUN_0156c2c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x406a20` |
| **Signature** | `undefined thunk_FUN_0156c2c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156c2c0` @ `0x156c2c0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x406a20\n0x156c311"]
    BB1["Block 1\n0x156c3c3\n0x156c3cd"]
    BB2["Block 2\n0x156c420\n0x156c469"]
    BB3["Block 3\n0x156c3cf\n0x156c40a"]
    BB4["Block 4\n0x156c40c\n0x156c417"]
    BB5["Block 5\n0x156c419\n0x156c41f"]
    BB6["Block 6\n0x156c3b9\n0x156c3c2"]
    BB7["Block 7\n0x156c317\n0x156c31c"]
    BB8["Block 8\n0x156c322\n0x156c327"]
    BB9["Block 9\n0x156c32d\n0x156c399"]
    BB10["Block 10\n0x156c39b\n0x156c3c2"]
    BB11["Block 11\n0x156c3b9\n0x156c3c2"]
    BB12["Block 12\n0x156c419\n0x156c41f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB12
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x406a20 | 0x156c311 | 0 | 2 |
| 1 | 0x156c3c3 | 0x156c3cd | 1 | 2 |
| 2 | 0x156c420 | 0x156c469 | 1 | 0 |
| 3 | 0x156c3cf | 0x156c40a | 1 | 2 |
| 4 | 0x156c40c | 0x156c417 | 1 | 2 |
| 5 | 0x156c419 | 0x156c41f | 1 | 0 |
| 6 | 0x156c3b9 | 0x156c3c2 | 2 | 0 |
| 7 | 0x156c317 | 0x156c31c | 1 | 2 |
| 8 | 0x156c322 | 0x156c327 | 1 | 2 |
| 9 | 0x156c32d | 0x156c399 | 1 | 2 |
| 10 | 0x156c39b | 0x156c3c2 | 1 | 0 |
| 11 | 0x156c3b9 | 0x156c3c2 | 1 | 0 |
| 12 | 0x156c419 | 0x156c41f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `DVar10` | local | 1 |
| `_Format` | local | 1 |
| `bVar12` | local | 2 |
| `bVar13` | local | 2 |
| `bVar14` | local | 2 |
| `bVar15` | local | 1 |
| `bVar16` | local | 2 |
| `bVar17` | local | 2 |
| `bVar18` | local | 2 |
| `bVar19` | local | 2 |
| `bVar20` | local | 2 |
| `iVar9` | local | 2 |
| `in_AC` | local | 2 |
| `in_AF` | local | 2 |
| `in_ID` | local | 2 |
| `in_IF` | local | 2 |
| `in_NT` | local | 2 |
| `in_TF` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `puStack_28` | local | 13 |
| `puVar1` | local | 1 |
| `uVar11` | local | 1 |
| `uVar2` | local | 2 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |
| `uVar5` | local | 1 |
| `uVar6` | local | 1 |
| `uVar7` | local | 1 |
| `uVar8` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_1 | int |
| parameter | param_4 | uint |
| parameter | param_3 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x85809c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7900, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x1141980, 8) |
| call_arg | callee: (ram, 0xcb73e0, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x821982, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x1141980, 8) |
| call_arg | callee: (ram, 0x858094, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x1141980, 8) |
| call_arg | callee: (ram, 0x1141980, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156c2c0["thunk_FUN_0156c2c0"]
    FUN_004076c0_caller["FUN_004076c0"]
    FUN_004076c0_caller --> thunk_FUN_0156c2c0
    FUN_0040cba0_caller["FUN_0040cba0"]
    FUN_0040cba0_caller --> thunk_FUN_0156c2c0
    FUN_004dfe30_caller["FUN_004dfe30"]
    FUN_004dfe30_caller --> thunk_FUN_0156c2c0
    FUN_00406b70_caller["FUN_00406b70"]
    FUN_00406b70_caller --> thunk_FUN_0156c2c0
    None_callee[""]
    thunk_FUN_0156c2c0 -->|"call"| None_callee
    FUN_01141980_callee["FUN_01141980"]
    thunk_FUN_0156c2c0 -->|"call"| FUN_01141980_callee
    FUN_00cb73e0_callee["FUN_00cb73e0"]
    thunk_FUN_0156c2c0 -->|"call"| FUN_00cb73e0_callee
    None_callee[""]
    thunk_FUN_0156c2c0 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_0156c2c0 -->|"call"| None_callee
    FID_conflict__wprintf_callee["FID_conflict:_wprintf"]
    thunk_FUN_0156c2c0 -->|"call"| FID_conflict__wprintf_callee
    None_callee[""]
    thunk_FUN_0156c2c0 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_0156c2c0 -->|"call"| None_callee
    FUN_01141980_callee["FUN_01141980"]
    thunk_FUN_0156c2c0 -->|"call"| FUN_01141980_callee
    None_callee[""]
    thunk_FUN_0156c2c0 -->|"call"| None_callee
    FUN_01141980_callee["FUN_01141980"]
    thunk_FUN_0156c2c0 -->|"call"| FUN_01141980_callee
    FUN_01141980_callee["FUN_01141980"]
    thunk_FUN_0156c2c0 -->|"call"| FUN_01141980_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004076c0` | `—` | `0x4076c0` |
| `FUN_0040cba0` | `—` | `0x40cba0` |
| `FUN_004dfe30` | `—` | `0x4dfe30` |
| `FUN_00406b70` | `—` | `0x406b70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x85809c` | `—` | `0x85809c` | `0x156c304` | No | No |  |
| `FUN_01141980` | `—` | `0x1141980` | `0x156c395` | No | No |  |
| `FUN_00cb73e0` | `—` | `0xcb73e0` | `0x156c3ab` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x156c3ae` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x156c3ae` | No | No |  |
| `FID_conflict:_wprintf` | `—` | `0x821982` | `0x156c3b1` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x156c402` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x156c402` | No | No |  |
| `FUN_01141980` | `—` | `0x1141980` | `0x156c406` | No | No |  |
| `0x858094` | `—` | `0x858094` | `0x156c40c` | No | No |  |
| `FUN_01141980` | `—` | `0x1141980` | `0x156c43f` | No | No |  |
| `FUN_01141980` | `—` | `0x1141980` | `0x156c463` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e0182` | FUN_004dfe30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40774f` | FUN_004076c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40cf34` | FUN_0040cba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x406c40` | FUN_00406b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40ea00` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156c2c0` | FUN_0156c2c0 | thunk_FUN_0156c2c0 | — | UNCONDITIONAL_JUMP | No | Yes |
