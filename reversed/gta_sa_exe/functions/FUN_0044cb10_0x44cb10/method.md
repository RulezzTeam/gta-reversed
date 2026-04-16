# Function: `FUN_0044cb10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44cb10` |
| **Signature** | `undefined FUN_0044cb10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x44cb10\n0x44cb18"]
    BB1["Block 1\n0x44cb1e\n0x44cb54"]
    BB2["Block 2\n0x44cbab\n0x44cbad"]
    BB3["Block 3\n0x44cb56\n0x44cb68"]
    BB4["Block 4\n0x44cb6a\n0x44cb85"]
    BB5["Block 5\n0x44cb86\n0x44cb89"]
    BB6["Block 6\n0x44cb8b\n0x44cb92"]
    BB7["Block 7\n0x44cb94\n0x44cbaa"]
    BB8["Block 8\n0x44cbb4\n0x44cbb6"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB8
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x44cb10 | 0x44cb18 | 0 | 2 |
| 1 | 0x44cb1e | 0x44cb54 | 1 | 2 |
| 2 | 0x44cbab | 0x44cbad | 1 | 1 |
| 3 | 0x44cb56 | 0x44cb68 | 1 | 2 |
| 4 | 0x44cb6a | 0x44cb85 | 1 | 0 |
| 5 | 0x44cb86 | 0x44cb89 | 1 | 2 |
| 6 | 0x44cb8b | 0x44cb92 | 1 | 2 |
| 7 | 0x44cb94 | 0x44cbaa | 1 | 0 |
| 8 | 0x44cbb4 | 0x44cbb6 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x1000008e, 4) |
| global_write | addr: (unique, 0x10000092, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x506ea0, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0044cb10["FUN_0044cb10"]
    FUN_0044cd30_caller["FUN_0044cd30"]
    FUN_0044cd30_caller --> FUN_0044cb10
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0044cb10 -->|"call"| FUN_00821b40_callee
    FUN_00506ea0_callee["FUN_00506ea0"]
    FUN_0044cb10 -->|"call"| FUN_00506ea0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0044cd30` | `—` | `0x44cd30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x44cb31` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x44cba2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x44cd43` | FUN_0044cd30 | — | UNCONDITIONAL_CALL | Yes | Yes |
