# Function: `thunk_FUN_0156d9f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x470a20` |
| **Signature** | `undefined thunk_FUN_0156d9f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156d9f0` @ `0x156d9f0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x470a20\n0x156da07"]
    BB1["Block 1\n0x156da15\n0x156da15"]
    BB2["Block 2\n0x156da09\n0x156da13"]
    BB3["Block 3\n0x156da17\n0x156da23"]
    BB4["Block 4\n0x156da33\n0x156da33"]
    BB5["Block 5\n0x156da25\n0x156da31"]
    BB6["Block 6\n0x156da35\n0x156da5b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x470a20 | 0x156da07 | 0 | 2 |
| 1 | 0x156da15 | 0x156da15 | 1 | 1 |
| 2 | 0x156da09 | 0x156da13 | 1 | 1 |
| 3 | 0x156da17 | 0x156da23 | 2 | 2 |
| 4 | 0x156da33 | 0x156da33 | 1 | 1 |
| 5 | 0x156da25 | 0x156da31 | 1 | 1 |
| 6 | 0x156da35 | 0x156da5b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (ram, 0x533150, 8) |
| call_arg | callee: (ram, 0x563220, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156d9f0["thunk_FUN_0156d9f0"]
    FUN_005d3390_caller["FUN_005d3390"]
    FUN_005d3390_caller --> thunk_FUN_0156d9f0
    FUN_00563280_callee["FUN_00563280"]
    thunk_FUN_0156d9f0 -->|"call"| FUN_00563280_callee
    FUN_00533150_callee["FUN_00533150"]
    thunk_FUN_0156d9f0 -->|"call"| FUN_00533150_callee
    FUN_00563220_callee["FUN_00563220"]
    thunk_FUN_0156d9f0 -->|"call"| FUN_00563220_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d3390` | `—` | `0x5d3390` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00563280` | `—` | `0x563280` | `0x156da41` | No | No |  |
| `FUN_00533150` | `—` | `0x533150` | `0x156da4b` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x156da51` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b7449c` | `0xb7449c` | .data | 9 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d33ab` | FUN_005d3390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474179` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156d9f0` | FUN_0156d9f0 | thunk_FUN_0156d9f0 | — | UNCONDITIONAL_JUMP | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 2 | 0 |
