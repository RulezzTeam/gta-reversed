# Function: `FUN_004cec00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cec00` |
| **Signature** | `undefined FUN_004cec00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4cec00\n0x4cec0b"]
    BB1["Block 1\n0x4cec14\n0x4cec14"]
    BB2["Block 2\n0x4cec0d\n0x4cec0e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cec00 | 0x4cec0b | 0 | 2 |
| 1 | 0x4cec14 | 0x4cec14 | 1 | 0 |
| 2 | 0x4cec0d | 0x4cec0e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x72f430, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004cec00["FUN_004cec00"]
    _free_callee["_free"]
    FUN_004cec00 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x72f430` | `0x4cec0e` | No | Yes | _free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ce293` | FUN_004ce220 | — | DATA | No | Yes |
| `0x4ce42f` | FUN_004ce3b0 | — | DATA | No | Yes |
| `0x4ce754` | FUN_004ce6e0 | — | DATA | No | Yes |
| `0x4cdf8a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cdf61` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x85c6cc` | — | FUN_004cec00 | — | DATA | Yes | Yes |
