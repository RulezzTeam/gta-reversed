# Function: `FUN_00588850`

| Property | Value |
| -------- | ----- |
| **Address** | `0x588850` |
| **Signature** | `undefined FUN_00588850(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x588850\n0x588851"]
    BB1["Block 1\n0x588856\n0x588866"]
    BB2["Block 2\n0x588868\n0x58887c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x588850 | 0x588851 | 0 | 1 |
| 1 | 0x588856 | 0x588866 | 2 | 2 |
| 2 | 0x588868 | 0x58887c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puVar2` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x727240, 8) |
| call_arg | callee: (ram, 0x731850, 8) |
| call_arg | callee: (ram, 0x731cd0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00588850["FUN_00588850"]
    FUN_0053bb80_caller["FUN_0053bb80"]
    FUN_0053bb80_caller --> FUN_00588850
    FUN_00727240_callee["FUN_00727240"]
    FUN_00588850 -->|"call"| FUN_00727240_callee
    FUN_00731850_callee["FUN_00731850"]
    FUN_00588850 -->|"call"| FUN_00731850_callee
    FUN_00731cd0_callee["FUN_00731cd0"]
    FUN_00588850 -->|"call"| FUN_00731cd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bb80` | `—` | `0x53bb80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00727240` | `—` | `0x727240` | `0x588858` | No | No |  |
| `FUN_00731850` | `—` | `0x731850` | `0x58886d` | No | No |  |
| `FUN_00731cd0` | `—` | `0x731cd0` | `0x588873` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53bba2` | FUN_0053bb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
