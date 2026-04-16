# Function: `FUN_00730d30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x730d30` |
| **Signature** | `undefined FUN_00730d30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x730d30\n0x730d3c"]
    BB1["Block 1\n0x730e27\n0x730e2e"]
    BB2["Block 2\n0x730d42\n0x730d65"]
    BB3["Block 3\n0x730d67\n0x730d88"]
    BB4["Block 4\n0x730d8a\n0x730da3"]
    BB5["Block 5\n0x730e31\n0x730e36"]
    BB6["Block 6\n0x730da9\n0x730dbb"]
    BB7["Block 7\n0x730dbc\n0x730dd6"]
    BB8["Block 8\n0x730dd8\n0x730df1"]
    BB9["Block 9\n0x730df2\n0x730e0b"]
    BB10["Block 10\n0x730e0d\n0x730e26"]
    BB11["Block 11\n0x730e31\n0x730e36"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB11
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x730d30 | 0x730d3c | 0 | 2 |
| 1 | 0x730e27 | 0x730e2e | 1 | 1 |
| 2 | 0x730d42 | 0x730d65 | 1 | 2 |
| 3 | 0x730d67 | 0x730d88 | 1 | 2 |
| 4 | 0x730d8a | 0x730da3 | 1 | 2 |
| 5 | 0x730e31 | 0x730e36 | 1 | 0 |
| 6 | 0x730da9 | 0x730dbb | 2 | 0 |
| 7 | 0x730dbc | 0x730dd6 | 1 | 2 |
| 8 | 0x730dd8 | 0x730df1 | 1 | 0 |
| 9 | 0x730df2 | 0x730e0b | 1 | 2 |
| 10 | 0x730e0d | 0x730e26 | 1 | 0 |
| 11 | 0x730e31 | 0x730e36 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `uStack_c` | local | 2 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x730330, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x730330, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00730d30["FUN_00730d30"]
    FUN_004c9990_caller["FUN_004c9990"]
    FUN_004c9990_caller --> FUN_00730d30
    None_callee[""]
    FUN_00730d30 --->|"indirect"| None_callee
    FUN_00730330_callee["FUN_00730330"]
    FUN_00730d30 -->|"call"| FUN_00730330_callee
    FUN_00730330_callee["FUN_00730330"]
    FUN_00730d30 -->|"call"| FUN_00730330_callee
    None_callee[""]
    FUN_00730d30 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c9990` | `—` | `0x4c9990` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x730d4e` | Yes | No |  |
| `FUN_00730330` | `—` | `0x730330` | `0x730d90` | No | No |  |
| `FUN_00730330` | `—` | `0x730330` | `0x730dfb` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x730e2e` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c99e0` | FUN_004c9990 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8d6084` | — | FUN_00730d30 | — | READ | Yes | Yes |
