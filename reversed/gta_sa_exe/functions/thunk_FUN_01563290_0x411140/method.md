# Function: `thunk_FUN_01563290`

| Property | Value |
| -------- | ----- |
| **Address** | `0x411140` |
| **Signature** | `undefined thunk_FUN_01563290(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01563290` @ `0x1563290` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x411140\n0x15632e9"]
    BB1["Block 1\n0x15632eb\n0x15632fb"]
    BB2["Block 2\n0x15632fd\n0x156331a"]
    BB3["Block 3\n0x156331c\n0x156331c"]
    BB4["Block 4\n0x1563320\n0x1563332"]
    BB5["Block 5\n0x1563338\n0x156334a"]
    BB6["Block 6\n0x1563350\n0x1563362"]
    BB7["Block 7\n0x1563368\n0x156337a"]
    BB8["Block 8\n0x1563380\n0x1563392"]
    BB9["Block 9\n0x1563537\n0x1563557"]
    BB10["Block 10\n0x1563398\n0x15633bc"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x411140 | 0x15632e9 | 0 | 2 |
| 1 | 0x15632eb | 0x15632fb | 1 | 2 |
| 2 | 0x15632fd | 0x156331a | 1 | 2 |
| 3 | 0x156331c | 0x156331c | 3 | 1 |
| 4 | 0x1563320 | 0x1563332 | 2 | 2 |
| 5 | 0x1563338 | 0x156334a | 1 | 2 |
| 6 | 0x1563350 | 0x1563362 | 1 | 2 |
| 7 | 0x1563368 | 0x156337a | 1 | 2 |
| 8 | 0x1563380 | 0x1563392 | 1 | 2 |
| 9 | 0x1563537 | 0x1563557 | 5 | 0 |
| 10 | 0x1563398 | 0x15633bc | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 8 |
| `param_1` | param | 1 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x411030, 8) |
| global_write | addr: (unique, 0x10000198, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100001bc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x835ac7, 8) |
| call_arg | callee: (ram, 0x835ac7, 8) |
| call_arg | callee: (ram, 0x835ac7, 8) |
| call_arg | callee: (ram, 0x835ac7, 8) |
| call_arg | callee: (ram, 0x835ac7, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01563290["thunk_FUN_01563290"]
    FUN_005b6170_caller["FUN_005b6170"]
    FUN_005b6170_caller --> thunk_FUN_01563290
    FUN_004113f0_caller["FUN_004113f0"]
    FUN_004113f0_caller --> thunk_FUN_01563290
    thunk_FUN_0156fbb0_callee["thunk_FUN_0156fbb0"]
    thunk_FUN_01563290 -->|"call"| thunk_FUN_0156fbb0_callee
    __stricmp_callee["__stricmp"]
    thunk_FUN_01563290 -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    thunk_FUN_01563290 -->|"call"| __stricmp_callee
    None_callee[""]
    thunk_FUN_01563290 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_01563290 -->|"call"| None_callee
    __stricmp_callee["__stricmp"]
    thunk_FUN_01563290 -->|"call"| __stricmp_callee
    __strnicmp_callee["__strnicmp"]
    thunk_FUN_01563290 -->|"call"| __strnicmp_callee
    __strnicmp_callee["__strnicmp"]
    thunk_FUN_01563290 -->|"call"| __strnicmp_callee
    __strnicmp_callee["__strnicmp"]
    thunk_FUN_01563290 -->|"call"| __strnicmp_callee
    __strnicmp_callee["__strnicmp"]
    thunk_FUN_01563290 -->|"call"| __strnicmp_callee
    __strnicmp_callee["__strnicmp"]
    thunk_FUN_01563290 -->|"call"| __strnicmp_callee
    None_callee[""]
    thunk_FUN_01563290 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_01563290 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b6170` | `—` | `0x5b6170` |
| `FUN_004113f0` | `—` | `0x4113f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0156fbb0` | `—` | `0x411030` | `0x1563298` | No | Yes | FUN_0156fbb0 |
| `__stricmp` | `—` | `0x8229b6` | `0x15632df` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x15632f1` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x156330c` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x156330c` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x1563310` | No | No |  |
| `__strnicmp` | `—` | `0x835ac7` | `0x1563328` | No | No |  |
| `__strnicmp` | `—` | `0x835ac7` | `0x1563340` | No | No |  |
| `__strnicmp` | `—` | `0x835ac7` | `0x1563358` | No | No |  |
| `__strnicmp` | `—` | `0x835ac7` | `0x1563370` | No | No |  |
| `__strnicmp` | `—` | `0x835ac7` | `0x1563388` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x15633b1` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x15633b1` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00965560` | `0x965560` | .data | 160 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b630b` | FUN_005b6170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x411479` | FUN_004113f0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1563290` | FUN_01563290 | thunk_FUN_01563290 | — | UNCONDITIONAL_JUMP | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
