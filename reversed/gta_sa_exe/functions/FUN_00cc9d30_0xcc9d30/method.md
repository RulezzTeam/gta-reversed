# Function: `FUN_00cc9d30`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc9d30` |
| **Signature** | `undefined FUN_00cc9d30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0xcc9d30\n0xcc9d82"]
    BB1["Block 1\n0xcc9d86\n0xcc9d95"]
    BB2["Block 2\n0xcc9d97\n0xcc9dbd"]
    BB3["Block 3\n0xcc9dd0\n0xcc9dde"]
    BB4["Block 4\n0xcc9dbf\n0xcc9dcd"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc9d30 | 0xcc9d82 | 0 | 1 |
| 1 | 0xcc9d86 | 0xcc9d95 | 2 | 2 |
| 2 | 0xcc9d97 | 0xcc9dbd | 1 | 2 |
| 3 | 0xcc9dd0 | 0xcc9dde | 1 | 0 |
| 4 | 0xcc9dbf | 0xcc9dcd | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 2 |
| `in_AC` | local | 1 |
| `in_CF` | local | 1 |
| `in_ID` | local | 1 |
| `in_SS` | local | 1 |
| `in_VIF` | local | 1 |
| `in_VIP` | local | 1 |
| `sVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x171cf5e7, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc9d30["FUN_00cc9d30"]
    FUN_0107c850_caller["FUN_0107c850"]
    FUN_0107c850_caller --> FUN_00cc9d30
    None_callee[""]
    FUN_00cc9d30 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0107c850` | `—` | `0x107c850` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x171cf5e7` | `—` | `0x171cf5e7` | `0xcc9d45` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x107ca5a` | FUN_0107c850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107caac` | FUN_0107c850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107cefb` | FUN_0107c850 | — | UNCONDITIONAL_CALL | Yes | Yes |
