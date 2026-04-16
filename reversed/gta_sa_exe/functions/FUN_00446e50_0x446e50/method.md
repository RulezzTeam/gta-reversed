# Function: `FUN_00446e50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x446e50` |
| **Signature** | `undefined FUN_00446e50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x446e50\n0x446e52"]
    BB1["Block 1\n0x446e54\n0x446e5c"]
    BB2["Block 2\n0x446e5e\n0x446e61"]
    BB3["Block 3\n0x446ebf\n0x446ec8"]
    BB4["Block 4\n0x446e63\n0x446e74"]
    BB5["Block 5\n0x446e7d\n0x446e83"]
    BB6["Block 6\n0x446e8c\n0x446e92"]
    BB7["Block 7\n0x446e94\n0x446e94"]
    BB8["Block 8\n0x446e85\n0x446e8a"]
    BB9["Block 9\n0x446e76\n0x446e7b"]
    BB10["Block 10\n0x446e99\n0x446ea4"]
    BB11["Block 11\n0x446eb2\n0x446ebd"]
    BB12["Block 12\n0x446ea6\n0x446eb0"]
    BB13["Block 13\n0x446ece\n0x446ed4"]
    BB14["Block 14\n0x446ed6\n0x446f11"]
    BB15["Block 15\n0x446f13\n0x446f19"]
    BB16["Block 16\n0x446f1b\n0x446f3b"]
    BB17["Block 17\n0x446f42\n0x446f46"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB13
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x446e50 | 0x446e52 | 0 | 2 |
| 1 | 0x446e54 | 0x446e5c | 1 | 2 |
| 2 | 0x446e5e | 0x446e61 | 1 | 2 |
| 3 | 0x446ebf | 0x446ec8 | 2 | 1 |
| 4 | 0x446e63 | 0x446e74 | 1 | 2 |
| 5 | 0x446e7d | 0x446e83 | 1 | 2 |
| 6 | 0x446e8c | 0x446e92 | 1 | 2 |
| 7 | 0x446e94 | 0x446e94 | 1 | 1 |
| 8 | 0x446e85 | 0x446e8a | 1 | 1 |
| 9 | 0x446e76 | 0x446e7b | 1 | 1 |
| 10 | 0x446e99 | 0x446ea4 | 4 | 2 |
| 11 | 0x446eb2 | 0x446ebd | 1 | 1 |
| 12 | 0x446ea6 | 0x446eb0 | 1 | 1 |
| 13 | 0x446ece | 0x446ed4 | 4 | 2 |
| 14 | 0x446ed6 | 0x446f11 | 1 | 2 |
| 15 | 0x446f13 | 0x446f19 | 1 | 2 |
| 16 | 0x446f1b | 0x446f3b | 1 | 0 |
| 17 | 0x446f42 | 0x446f46 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 4 |
| `in_EAX` | local | 1 |
| `pfVar2` | local | 1 |
| `sVar4` | local | 5 |
| `uVar3` | local | 1 |
| `unaff_EBX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x583d20, 8) |
| call_arg | callee: (ram, 0x583d20, 8) |
| call_arg | callee: (ram, 0x587ce0, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x40aa10, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00446e50["FUN_00446e50"]
    FUN_0040642e_caller["FUN_0040642e"]
    FUN_0040642e_caller --> FUN_00446e50
    FUN_00583d20_callee["FUN_00583d20"]
    FUN_00446e50 -->|"call"| FUN_00583d20_callee
    FUN_00583d20_callee["FUN_00583d20"]
    FUN_00446e50 -->|"call"| FUN_00583d20_callee
    FUN_00587ce0_callee["FUN_00587ce0"]
    FUN_00446e50 -->|"call"| FUN_00587ce0_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_00446e50 -->|"call"| FUN_0056e010_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_00446e50 -->|"call"| FUN_0056e010_callee
    FUN_0040aa10_callee["FUN_0040aa10"]
    FUN_00446e50 -->|"call"| FUN_0040aa10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040642e` | `—` | `0x40642e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00583d20` | `—` | `0x583d20` | `0x446ea8` | No | No |  |
| `FUN_00583d20` | `—` | `0x583d20` | `0x446eb5` | No | No |  |
| `FUN_00587ce0` | `—` | `0x587ce0` | `0x446ec0` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x446edd` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x446f22` | No | No |  |
| `FUN_0040aa10` | `—` | `0x40aa10` | `0x446f28` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x406441` | FUN_0040642e | — | UNCONDITIONAL_CALL | Yes | Yes |
