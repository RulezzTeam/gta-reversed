# Function: `FUN_00617870`

| Property | Value |
| -------- | ----- |
| **Address** | `0x617870` |
| **Signature** | `undefined FUN_00617870(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x617870\n0x61787b"]
    BB1["Block 1\n0x617880\n0x617897"]
    BB2["Block 2\n0x617899\n0x61789d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x617870 | 0x61787b | 0 | 2 |
| 1 | 0x617880 | 0x617897 | 2 | 2 |
| 2 | 0x617899 | 0x61789d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x617470, 8) |
| call_arg | callee: (ram, 0x8213ae, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00617870["FUN_00617870"]
    FUN_00618170_caller["FUN_00618170"]
    FUN_00618170_caller --> FUN_00617870
    FUN_00617470_callee["FUN_00617470"]
    FUN_00617870 -->|"call"| FUN_00617470_callee
    _free_callee["_free"]
    FUN_00617870 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00618170` | `—` | `0x618170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00617470` | `—` | `0x617470` | `0x61788c` | No | No |  |
| `_free` | `—` | `0x8213ae` | `0x61789d` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61817a` | FUN_00618170 | — | UNCONDITIONAL_CALL | Yes | Yes |
