# Function: `FUN_00607d00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x607d00` |
| **Signature** | `undefined FUN_00607d00(void)` |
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
    BB0["Block 0\n0x607d00\n0x607d09"]
    BB1["Block 1\n0x607d10\n0x607d1f"]
    BB2["Block 2\n0x607d21\n0x607d23"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x607d00 | 0x607d09 | 0 | 1 |
| 1 | 0x607d10 | 0x607d1f | 2 | 2 |
| 2 | 0x607d21 | 0x607d23 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar2` | local | 3 |
| `iVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4684f0, 8) |
| call_arg | callee: (ram, 0x6043a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00607d00["FUN_00607d00"]
    FUN_0053bcf0_caller["FUN_0053bcf0"]
    FUN_0053bcf0_caller --> FUN_00607d00
    FUN_004684f0_callee["FUN_004684f0"]
    FUN_00607d00 -->|"call"| FUN_004684f0_callee
    FUN_006043a0_callee["FUN_006043a0"]
    FUN_00607d00 -->|"call"| FUN_006043a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bcf0` | `—` | `0x53bcf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004684f0` | `—` | `0x4684f0` | `0x607d11` | No | No |  |
| `FUN_006043a0` | `—` | `0x6043a0` | `0x607d18` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53be30` | FUN_0053bcf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
