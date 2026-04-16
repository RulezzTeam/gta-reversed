# Function: `FUN_005d1ea0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d1ea0` |
| **Signature** | `undefined FUN_005d1ea0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5d1ea0\n0x5d1f9a"]
    BB1["Block 1\n0x5d1f9c\n0x5d1fa6"]
    BB2["Block 2\n0x5d1fab\n0x5d210d"]
    BB3["Block 3\n0x5d210f\n0x5d2116"]
    BB4["Block 4\n0x5d211c\n0x5d2126"]
    BB5["Block 5\n0x5d2118\n0x5d211a"]
    BB6["Block 6\n0x5d212b\n0x5d2134"]
    BB7["Block 7\n0x5d2136\n0x5d213d"]
    BB8["Block 8\n0x5d2144\n0x5d214e"]
    BB9["Block 9\n0x5d2154\n0x5d2154"]
    BB10["Block 10\n0x5d213f\n0x5d2141"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d1ea0 | 0x5d1f9a | 0 | 2 |
| 1 | 0x5d1f9c | 0x5d1fa6 | 1 | 1 |
| 2 | 0x5d1fab | 0x5d210d | 2 | 2 |
| 3 | 0x5d210f | 0x5d2116 | 1 | 2 |
| 4 | 0x5d211c | 0x5d2126 | 1 | 1 |
| 5 | 0x5d2118 | 0x5d211a | 1 | 1 |
| 6 | 0x5d212b | 0x5d2134 | 3 | 2 |
| 7 | 0x5d2136 | 0x5d213d | 1 | 2 |
| 8 | 0x5d2144 | 0x5d214e | 1 | 1 |
| 9 | 0x5d2154 | 0x5d2154 | 2 | 0 |
| 10 | 0x5d213f | 0x5d2141 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x59af40, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x8a5cc4, 4) |
| call_arg | callee: (ram, 0x8a5cc0, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005d1ea0["FUN_005d1ea0"]
    FUN_005d17b0_caller["FUN_005d17b0"]
    FUN_005d17b0_caller --> FUN_005d1ea0
    FUN_0059af40_callee["FUN_0059af40"]
    FUN_005d1ea0 -->|"call"| FUN_0059af40_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_005d1ea0 -->|"call"| FUN_0053fb70_callee
    None_callee[""]
    FUN_005d1ea0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005d1ea0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d17b0` | `—` | `0x5d17b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059af40` | `—` | `0x59af40` | `0x5d1ecd` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x5d1f62` | No | No |  |
| `(ram, 0x8a5cc4, 4)` | `—` | `(ram, 0x8a5cc4, 4)` | `0x5d2118` | Yes | No |  |
| `(ram, 0x8a5cc0, 4)` | `—` | `(ram, 0x8a5cc0, 4)` | `0x5d213f` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d1a8a` | FUN_005d17b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d18e1` | FUN_005d17b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
