# Function: `FUN_0129a080`

| Property | Value |
| -------- | ----- |
| **Address** | `0x129a080` |
| **Signature** | `undefined FUN_0129a080(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x129a080\n0x129a085"]
    BB1["Block 1\n0x129a087\n0x129a095"]
    BB2["Block 2\n0x129a098\n0x129a0e9"]
    BB3["Block 3\n0x129a0ee\n0x129a102"]
    BB4["Block 4\n0x129a105\n0x129a114"]
    BB5["Block 5\n0x129a116\n0x129a118"]
    BB6["Block 6\n0x129a11a\n0x129a135"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x129a080 | 0x129a085 | 0 | 2 |
| 1 | 0x129a087 | 0x129a095 | 1 | 0 |
| 2 | 0x129a098 | 0x129a0e9 | 1 | 1 |
| 3 | 0x129a0ee | 0x129a102 | 2 | 2 |
| 4 | 0x129a105 | 0x129a114 | 1 | 2 |
| 5 | 0x129a116 | 0x129a118 | 1 | 1 |
| 6 | 0x129a11a | 0x129a135 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_AC` | local | 1 |
| `in_CF` | local | 1 |
| `in_EAX` | local | 1 |
| `in_ID` | local | 1 |
| `in_SS` | local | 1 |
| `in_VIF` | local | 1 |
| `in_VIP` | local | 1 |
| `piVar1` | local | 3 |
| `sVar2` | local | 3 |
| `uStack_8` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x1779f94f, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0129a080["FUN_0129a080"]
    FUN_01242a50_caller["FUN_01242a50"]
    FUN_01242a50_caller --> FUN_0129a080
    None_callee[""]
    FUN_0129a080 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01242a50` | `—` | `0x1242a50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1779f94f` | `—` | `0x1779f94f` | `0x129a0ad` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1242ae0` | FUN_01242a50 | — | UNCONDITIONAL_CALL | Yes | Yes |
