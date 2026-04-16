# Function: `FUN_0063dfa7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63dfa7` |
| **Signature** | `undefined FUN_0063dfa7(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x63dfa7\n0x63dfd4"]
    BB1["Block 1\n0x63dfd6\n0x63dfd7"]
    BB2["Block 2\n0x63dfdc\n0x63dfe2"]
    BB3["Block 3\n0x63dff4\n0x63dff9"]
    BB4["Block 4\n0x63dffb\n0x63e00c"]
    BB5["Block 5\n0x63e011\n0x63e030"]
    BB6["Block 6\n0x63dfe4\n0x63dfec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63dfa7 | 0x63dfd4 | 0 | 2 |
| 1 | 0x63dfd6 | 0x63dfd7 | 1 | 1 |
| 2 | 0x63dfdc | 0x63dfe2 | 2 | 2 |
| 3 | 0x63dff4 | 0x63dff9 | 1 | 2 |
| 4 | 0x63dffb | 0x63e00c | 1 | 1 |
| 5 | 0x63e011 | 0x63e030 | 2 | 0 |
| 6 | 0x63dfe4 | 0x63dfec | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `pcVar1` | local | 1 |
| `pvStack_4` | local | 8 |
| `uStack00000004` | local | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x64fc00, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6d3040, 8) |
| call_arg | callee: (ram, 0x61a3d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0063dfa7["FUN_0063dfa7"]
    FUN_00401148_caller["FUN_00401148"]
    FUN_00401148_caller --> FUN_0063dfa7
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0063dfa7 -->|"call"| FUN_00571a00_callee
    FUN_0064fc00_callee["FUN_0064fc00"]
    FUN_0063dfa7 -->|"call"| FUN_0064fc00_callee
    _free_callee["_free"]
    FUN_0063dfa7 -->|"call"| _free_callee
    FUN_006d3040_callee["FUN_006d3040"]
    FUN_0063dfa7 -->|"call"| FUN_006d3040_callee
    FUN_0061a3d0_callee["FUN_0061a3d0"]
    FUN_0063dfa7 -->|"call"| FUN_0061a3d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401148` | `—` | `0x401148` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x63dfd7` | No | No |  |
| `FUN_0064fc00` | `—` | `0x64fc00` | `0x63dfe6` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x63dfec` | No | Yes | _free |
| `FUN_006d3040` | `—` | `0x6d3040` | `0x63e00c` | No | No |  |
| `FUN_0061a3d0` | `—` | `0x61a3d0` | `0x63e01b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40115e` | FUN_00401148 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_0063dfa7 | — | READ | Yes | Yes |
