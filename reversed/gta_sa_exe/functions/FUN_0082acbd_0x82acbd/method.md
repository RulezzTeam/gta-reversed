# Function: `FUN_0082acbd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82acbd` |
| **Signature** | `undefined FUN_0082acbd(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x82acbd\n0x82acca"]
    BB1["Block 1\n0x82accb\n0x82accf"]
    BB2["Block 2\n0x82acd1\n0x82acd5"]
    BB3["Block 3\n0x82ace4\n0x82aced"]
    BB4["Block 4\n0x82acef\n0x82acf4"]
    BB5["Block 5\n0x82acf5\n0x82acf9"]
    BB6["Block 6\n0x82acfb\n0x82acff"]
    BB7["Block 7\n0x82ad01\n0x82ad02"]
    BB8["Block 8\n0x82ad04\n0x82ad0d"]
    BB9["Block 9\n0x82ad0f\n0x82ad11"]
    BB10["Block 10\n0x82acd7\n0x82acdb"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB1
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82acbd | 0x82acca | 0 | 1 |
| 1 | 0x82accb | 0x82accf | 2 | 2 |
| 2 | 0x82acd1 | 0x82acd5 | 1 | 2 |
| 3 | 0x82ace4 | 0x82aced | 2 | 2 |
| 4 | 0x82acef | 0x82acf4 | 1 | 1 |
| 5 | 0x82acf5 | 0x82acf9 | 2 | 2 |
| 6 | 0x82acfb | 0x82acff | 1 | 2 |
| 7 | 0x82ad01 | 0x82ad02 | 1 | 1 |
| 8 | 0x82ad04 | 0x82ad0d | 3 | 2 |
| 9 | 0x82ad0f | 0x82ad11 | 1 | 0 |
| 10 | 0x82acd7 | 0x82acdb | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `lpCriticalSection` | local | 1 |
| `pp_Var1` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8580e0, 8) |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x8580e0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0082acbd["FUN_0082acbd"]
    FUN_00827b0c_caller["FUN_00827b0c"]
    FUN_00827b0c_caller --> FUN_0082acbd
    None_callee[""]
    FUN_0082acbd -->|"call"| None_callee
    _free_callee["_free"]
    FUN_0082acbd -->|"call"| _free_callee
    None_callee[""]
    FUN_0082acbd -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00827b0c` | `—` | `0x827b0c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8580e0` | `—` | `0x8580e0` | `0x82acd8` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x82acdb` | No | No |  |
| `0x8580e0` | `—` | `0x8580e0` | `0x82ad02` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x827b0c` | FUN_00827b0c | — | UNCONDITIONAL_CALL | Yes | Yes |
