# Function: `FUN_00732060`

| Property | Value |
| -------- | ----- |
| **Address** | `0x732060` |
| **Signature** | `undefined FUN_00732060(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x732060\n0x73206c"]
    BB1["Block 1\n0x732070\n0x732077"]
    BB2["Block 2\n0x732079\n0x732080"]
    BB3["Block 3\n0x732082\n0x732087"]
    BB4["Block 4\n0x732089\n0x732095"]
    BB5["Block 5\n0x732098\n0x7320a2"]
    BB6["Block 6\n0x7320a4\n0x7320a6"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x732060 | 0x73206c | 0 | 1 |
| 1 | 0x732070 | 0x732077 | 2 | 2 |
| 2 | 0x732079 | 0x732080 | 1 | 2 |
| 3 | 0x732082 | 0x732087 | 1 | 2 |
| 4 | 0x732089 | 0x732095 | 1 | 1 |
| 5 | 0x732098 | 0x7320a2 | 4 | 2 |
| 6 | 0x7320a4 | 0x7320a6 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `iVar3` | local | 3 |
| `piVar1` | local | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x731cd0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00732060["FUN_00732060"]
    FUN_0053c900_caller["FUN_0053c900"]
    FUN_0053c900_caller --> FUN_00732060
    FUN_00731cd0_callee["FUN_00731cd0"]
    FUN_00732060 -->|"call"| FUN_00731cd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c900` | `—` | `0x53c900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00731cd0` | `—` | `0x731cd0` | `0x73208a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53ca11` | FUN_0053c900 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc8800c` | — | FUN_00732060 | — | READ | Yes | Yes |
