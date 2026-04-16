# Function: `FUN_01096660`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1096660` |
| **Signature** | `undefined FUN_01096660(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x1096660\n0x109668a"]
    BB1["Block 1\n0x1096693\n0x1096693"]
    BB2["Block 2\n0x109669a\n0x10966d1"]
    BB3["Block 3\n0x10966d8\n0x10966fd"]
    BB4["Block 4\n0x1096703\n0x1096730"]
    BB5["Block 5\n0x1096736\n0x109674e"]
    BB6["Block 6\n0x1096754\n0x1096791"]
    BB7["Block 7\n0x1096797\n0x10967c7"]
    BB8["Block 8\n0x10967cd\n0x10967e3"]
    BB9["Block 9\n0x10967e9\n0x1096819"]
    BB10["Block 10\n0x109681f\n0x109682c"]
    BB11["Block 11\n0x1096832\n0x10968ba"]
    BB12["Block 12\n0x10968e1\n0x10968eb"]
    BB13["Block 13\n0x10968bc\n0x10968c3"]
    BB14["Block 14\n0x10968c9\n0x10968cd"]
    BB15["Block 15\n0x10968d3\n0x10968dc"]
    BB16["Block 16\n0x109668c\n0x109668e"]
    BB17["Block 17\n0x10968ee\n0x10968f1"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB12
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB17
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB2
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1096660 | 0x109668a | 0 | 2 |
| 1 | 0x1096693 | 0x1096693 | 1 | 1 |
| 2 | 0x109669a | 0x10966d1 | 2 | 2 |
| 3 | 0x10966d8 | 0x10966fd | 1 | 2 |
| 4 | 0x1096703 | 0x1096730 | 1 | 2 |
| 5 | 0x1096736 | 0x109674e | 1 | 2 |
| 6 | 0x1096754 | 0x1096791 | 1 | 2 |
| 7 | 0x1096797 | 0x10967c7 | 1 | 2 |
| 8 | 0x10967cd | 0x10967e3 | 1 | 2 |
| 9 | 0x10967e9 | 0x1096819 | 1 | 2 |
| 10 | 0x109681f | 0x109682c | 1 | 2 |
| 11 | 0x1096832 | 0x10968ba | 1 | 1 |
| 12 | 0x10968e1 | 0x10968eb | 2 | 1 |
| 13 | 0x10968bc | 0x10968c3 | 4 | 1 |
| 14 | 0x10968c9 | 0x10968cd | 4 | 1 |
| 15 | 0x10968d3 | 0x10968dc | 2 | 1 |
| 16 | 0x109668c | 0x109668e | 1 | 1 |
| 17 | 0x10968ee | 0x10968f1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `acStack_217c` | local | 17 |
| `iStack_c` | local | 22 |
| `iVar1` | local | 9 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uStack_10` | local | 25 |
| `uStack_120` | local | 23 |
| `uStack_14` | local | 19 |
| `uStack_18` | local | 23 |
| `uStack_2128` | local | 19 |
| `uStack_213c` | local | 23 |
| `uStack_2180` | local | 23 |
| `uStack_2184` | local | 25 |
| `uStack_8` | local | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | char |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1557956, 4) |
| call_arg | callee: (ram, 0x1557972, 4) |
| call_arg | callee: (ram, 0x155794e, 4) |
| call_arg | callee: (ram, 0x1557952, 4) |
| call_arg | callee: (ram, 0x115d434, 8) |
| call_arg | callee: (ram, 0x115affb, 8) |
| call_arg | callee: (ram, 0x155794e, 4) |
| call_arg | callee: (ram, 0x1557952, 4) |
| call_arg | callee: (ram, 0x115ce50, 8) |
| call_arg | callee: (ram, 0x1557952, 4) |
| call_arg | callee: (ram, 0x1557952, 4) |
| call_arg | callee: (ram, 0x1557952, 4) |
| call_arg | callee: (ram, 0x1557952, 4) |
| call_arg | callee: (ram, 0x1557946, 4) |
| call_arg | callee: (ram, 0x1557946, 4) |
| call_arg | callee: (ram, 0x1557946, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01096660["FUN_01096660"]
    FUN_01096ac0_caller["FUN_01096ac0"]
    FUN_01096ac0_caller --> FUN_01096660
    None_callee[""]
    FUN_01096660 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01096660 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01096660 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01096660 --->|"indirect"| None_callee
    __strnicmp_callee["__strnicmp"]
    FUN_01096660 -->|"call"| __strnicmp_callee
    _sprintf_callee["_sprintf"]
    FUN_01096660 -->|"call"| _sprintf_callee
    None_callee[""]
    FUN_01096660 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01096660 --->|"indirect"| None_callee
    _strcmp_callee["_strcmp"]
    FUN_01096660 -->|"call"| _strcmp_callee
    None_callee[""]
    FUN_01096660 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01096660 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01096660 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01096660 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01096660 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01096660 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01096660 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01096ac0` | `—` | `0x1096ac0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x1557956, 4)` | `—` | `(ram, 0x1557956, 4)` | `0x1096682` | Yes | No |  |
| `(ram, 0x1557972, 4)` | `—` | `(ram, 0x1557972, 4)` | `0x10966c9` | Yes | No |  |
| `(ram, 0x155794e, 4)` | `—` | `(ram, 0x155794e, 4)` | `0x10966f5` | Yes | No |  |
| `(ram, 0x1557952, 4)` | `—` | `(ram, 0x1557952, 4)` | `0x1096728` | Yes | No |  |
| `__strnicmp` | `—` | `0x115d434` | `0x1096744` | No | No |  |
| `_sprintf` | `—` | `0x115affb` | `0x1096767` | No | No |  |
| `(ram, 0x155794e, 4)` | `—` | `(ram, 0x155794e, 4)` | `0x1096789` | Yes | No |  |
| `(ram, 0x1557952, 4)` | `—` | `(ram, 0x1557952, 4)` | `0x10967bf` | Yes | No |  |
| `_strcmp` | `—` | `0x115ce50` | `0x10967d9` | No | No |  |
| `(ram, 0x1557952, 4)` | `—` | `(ram, 0x1557952, 4)` | `0x1096811` | Yes | No |  |
| `(ram, 0x1557952, 4)` | `—` | `(ram, 0x1557952, 4)` | `0x1096857` | Yes | No |  |
| `(ram, 0x1557952, 4)` | `—` | `(ram, 0x1557952, 4)` | `0x1096882` | Yes | No |  |
| `(ram, 0x1557952, 4)` | `—` | `(ram, 0x1557952, 4)` | `0x10968ad` | Yes | No |  |
| `(ram, 0x1557946, 4)` | `—` | `(ram, 0x1557946, 4)` | `0x10968c3` | Yes | No |  |
| `(ram, 0x1557946, 4)` | `—` | `(ram, 0x1557946, 4)` | `0x10968cd` | Yes | No |  |
| `(ram, 0x1557946, 4)` | `—` | `(ram, 0x1557946, 4)` | `0x10968e5` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1096d05` | FUN_01096ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
