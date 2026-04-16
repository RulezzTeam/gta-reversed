# Function: `FUN_006577f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6577f0` |
| **Signature** | `undefined FUN_006577f0(void)` |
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
    BB0["Block 0\n0x6577f0\n0x657805"]
    BB1["Block 1\n0x657807\n0x657809"]
    BB2["Block 2\n0x65780e\n0x657818"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6577f0 | 0x657805 | 0 | 2 |
| 1 | 0x657807 | 0x657809 | 1 | 1 |
| 2 | 0x65780e | 0x657818 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5e7ec0, 8) |
| call_arg | callee: (ram, 0x656000, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006577f0["FUN_006577f0"]
    None_callee[""]
    FUN_006577f0 --->|"indirect"| None_callee
    FUN_005e7ec0_callee["FUN_005e7ec0"]
    FUN_006577f0 -->|"call"| FUN_005e7ec0_callee
    FUN_00656000_callee["FUN_00656000"]
    FUN_006577f0 -->|"call"| FUN_00656000_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6577f9` | Yes | No |  |
| `FUN_005e7ec0` | `—` | `0x5e7ec0` | `0x657809` | No | No |  |
| `FUN_00656000` | `—` | `0x656000` | `0x657811` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85a378` | — | — | DATA | No | Yes |
