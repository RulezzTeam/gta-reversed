# Function: `FUN_00730a00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x730a00` |
| **Signature** | `undefined FUN_00730a00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x730a00\n0x730a0f"]
    BB1["Block 1\n0x730a11\n0x730a11"]
    BB2["Block 2\n0x730a16\n0x730a1c"]
    BB3["Block 3\n0x730a1e\n0x730a1e"]
    BB4["Block 4\n0x730a20\n0x730a31"]
    BB5["Block 5\n0x730a33\n0x730a43"]
    BB6["Block 6\n0x730a45\n0x730a4b"]
    BB7["Block 7\n0x730a50\n0x730a56"]
    BB8["Block 8\n0x730a58\n0x730a69"]
    BB9["Block 9\n0x730a6b\n0x730a79"]
    BB10["Block 10\n0x730a7b\n0x730a84"]
    BB11["Block 11\n0x730a90\n0x730aa7"]
    BB12["Block 12\n0x730aa9\n0x730ab9"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB7
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x730a00 | 0x730a0f | 0 | 2 |
| 1 | 0x730a11 | 0x730a11 | 1 | 1 |
| 2 | 0x730a16 | 0x730a1c | 2 | 2 |
| 3 | 0x730a1e | 0x730a1e | 1 | 1 |
| 4 | 0x730a20 | 0x730a31 | 2 | 2 |
| 5 | 0x730a33 | 0x730a43 | 2 | 2 |
| 6 | 0x730a45 | 0x730a4b | 2 | 1 |
| 7 | 0x730a50 | 0x730a56 | 2 | 2 |
| 8 | 0x730a58 | 0x730a69 | 2 | 2 |
| 9 | 0x730a6b | 0x730a79 | 2 | 2 |
| 10 | 0x730a7b | 0x730a84 | 1 | 2 |
| 11 | 0x730a90 | 0x730aa7 | 2 | 2 |
| 12 | 0x730aa9 | 0x730ab9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 9 |
| `iVar4` | local | 4 |
| `piVar1` | local | 2 |
| `piVar3` | local | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00730a00["FUN_00730a00"]
    FUN_0053c900_caller["FUN_0053c900"]
    FUN_0053c900_caller --> FUN_00730a00
    None_callee[""]
    FUN_00730a00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00730a00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00730a00 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c900` | `—` | `0x53c900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x730a29` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x730a61` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x730a9c` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53caec` | FUN_0053c900 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc87c60` | — | FUN_00730a00 | — | READ | Yes | Yes |
