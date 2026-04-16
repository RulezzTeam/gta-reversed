# Function: `thunk_FUN_015615c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43ef20` |
| **Signature** | `undefined thunk_FUN_015615c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015615c0` @ `0x15615c0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x43ef20\n0x15615d3"]
    BB1["Block 1\n0x15615d5\n0x15615de"]
    BB2["Block 2\n0x15615e6\n0x15615ee"]
    BB3["Block 3\n0x15615f0\n0x1561606"]
    BB4["Block 4\n0x1561608\n0x156160e"]
    BB5["Block 5\n0x1561616\n0x156161a"]
    BB6["Block 6\n0x1561610\n0x1561614"]
    BB7["Block 7\n0x156161e\n0x1561628"]
    BB8["Block 8\n0x156162d\n0x156162f"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43ef20 | 0x15615d3 | 0 | 2 |
| 1 | 0x15615d5 | 0x15615de | 1 | 1 |
| 2 | 0x15615e6 | 0x15615ee | 2 | 2 |
| 3 | 0x15615f0 | 0x1561606 | 1 | 2 |
| 4 | 0x1561608 | 0x156160e | 1 | 2 |
| 5 | 0x1561616 | 0x156161a | 1 | 1 |
| 6 | 0x1561610 | 0x1561614 | 1 | 1 |
| 7 | 0x156161e | 0x1561628 | 4 | 2 |
| 8 | 0x156162d | 0x156162f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Str1` | local | 1 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 3 |
| `iVar4` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |
| parameter | param_2 | ushort |
| parameter | param_3 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x835ac7, 8) |
| global_write | addr: (unique, 0x10000067, 4) |
| global_write | addr: (unique, 0x1000005f, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_015615c0["thunk_FUN_015615c0"]
    FUN_0156ae10_caller["FUN_0156ae10"]
    FUN_0156ae10_caller --> thunk_FUN_015615c0
    __strnicmp_callee["__strnicmp"]
    thunk_FUN_015615c0 -->|"call"| __strnicmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0156ae10` | `—` | `0x156ae10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__strnicmp` | `—` | `0x835ac7` | `0x15615fc` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_0096a7d8` | `0x96a7d8` | .data | 17 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x156ae1f` | FUN_0156ae10 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15615c0` | FUN_015615c0 | thunk_FUN_015615c0 | — | UNCONDITIONAL_JUMP | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
