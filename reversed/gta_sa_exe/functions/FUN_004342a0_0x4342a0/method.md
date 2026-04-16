# Function: `FUN_004342a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4342a0` |
| **Signature** | `undefined FUN_004342a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4342a0\n0x4342e1"]
    BB1["Block 1\n0x4342e3\n0x4342f6"]
    BB2["Block 2\n0x4342f9\n0x4342ff"]
    BB3["Block 3\n0x434301\n0x43430c"]
    BB4["Block 4\n0x434310\n0x434365"]
    BB5["Block 5\n0x43439d\n0x4343a9"]
    BB6["Block 6\n0x4343ab\n0x4343ae"]
    BB7["Block 7\n0x4343f5\n0x4343fc"]
    BB8["Block 8\n0x4343b0\n0x4343b3"]
    BB9["Block 9\n0x4343b5\n0x4343b7"]
    BB10["Block 10\n0x4343bc\n0x4343f4"]
    BB11["Block 11\n0x434367\n0x43439c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB11
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4342a0 | 0x4342e1 | 0 | 2 |
| 1 | 0x4342e3 | 0x4342f6 | 1 | 1 |
| 2 | 0x4342f9 | 0x4342ff | 2 | 2 |
| 3 | 0x434301 | 0x43430c | 1 | 1 |
| 4 | 0x434310 | 0x434365 | 2 | 2 |
| 5 | 0x43439d | 0x4343a9 | 1 | 2 |
| 6 | 0x4343ab | 0x4343ae | 1 | 2 |
| 7 | 0x4343f5 | 0x4343fc | 1 | 1 |
| 8 | 0x4343b0 | 0x4343b3 | 1 | 2 |
| 9 | 0x4343b5 | 0x4343b7 | 2 | 1 |
| 10 | 0x4343bc | 0x4343f4 | 3 | 0 |
| 11 | 0x434367 | 0x43439c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `fStack_1c` | local | 19 |
| `fVar3` | local | 2 |
| `iVar2` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 5 |
| `param_6` | param | 1 |
| `uStack_18` | local | 11 |
| `uStack_20` | local | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_4 | float |
| parameter | param_6 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x569660, 8) |
| call_arg | callee: (ram, 0x536be0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x463c40, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x486b00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x6af420, 8) |
| call_arg | callee: (ram, 0x486b00, 8) |
| call_arg | callee: (ram, 0x432cb0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x6beeb0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_004342a0["FUN_004342a0"]
    FUN_00463a60_caller["FUN_00463a60"]
    FUN_00463a60_caller --> FUN_004342a0
    FUN_00569660_callee["FUN_00569660"]
    FUN_004342a0 -->|"call"| FUN_00569660_callee
    FUN_00536be0_callee["FUN_00536be0"]
    FUN_004342a0 -->|"call"| FUN_00536be0_callee
    None_callee[""]
    FUN_004342a0 --->|"indirect"| None_callee
    thunk_FUN_01565300_callee["thunk_FUN_01565300"]
    FUN_004342a0 -->|"call"| thunk_FUN_01565300_callee
    None_callee[""]
    FUN_004342a0 --->|"indirect"| None_callee
    FUN_00486b00_callee["FUN_00486b00"]
    FUN_004342a0 -->|"call"| FUN_00486b00_callee
    None_callee[""]
    FUN_004342a0 --->|"indirect"| None_callee
    thunk_FUN_00401c57_callee["thunk_FUN_00401c57"]
    FUN_004342a0 -->|"call"| thunk_FUN_00401c57_callee
    FUN_00486b00_callee["FUN_00486b00"]
    FUN_004342a0 -->|"call"| FUN_00486b00_callee
    FUN_00432cb0_callee["FUN_00432cb0"]
    FUN_004342a0 -->|"call"| FUN_00432cb0_callee
    FUN_006beeb0_callee["FUN_006beeb0"]
    FUN_004342a0 -->|"call"| FUN_006beeb0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00463a60` | `—` | `0x463a60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00569660` | `—` | `0x569660` | `0x4342ed` | No | No |  |
| `FUN_00536be0` | `—` | `0x536be0` | `0x434303` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x434316` | Yes | No |  |
| `thunk_FUN_01565300` | `—` | `0x463c40` | `0x43431f` | No | Yes | FUN_01565300 |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x434367` | Yes | No |  |
| `FUN_00486b00` | `—` | `0x486b00` | `0x434388` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x43439d` | Yes | No |  |
| `thunk_FUN_00401c57` | `—` | `0x6af420` | `0x4343b7` | No | Yes | FUN_00401c57 |
| `FUN_00486b00` | `—` | `0x486b00` | `0x4343da` | No | No |  |
| `FUN_00432cb0` | `—` | `0x432cb0` | `0x4343e0` | No | No |  |
| `FUN_006beeb0` | `—` | `0x6beeb0` | `0x4343f7` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74494` | `0xb74494` | .data | 2 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x463b34` | FUN_00463a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467de8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471ed9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
