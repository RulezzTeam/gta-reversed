# Function: `DelayLoad_Direct3DCreate9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x807c10` |
| **Signature** | `undefined DelayLoad_Direct3DCreate9(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x807c10\n0x807c29"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x807c10 | 0x807c29 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `UNRECOVERED_JUMPTABLE` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x820dbd, 8) |
| call_arg | callee: (register, 0x0, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    DelayLoad_Direct3DCreate9["DelayLoad_Direct3DCreate9"]
    FUN_00820dbd_callee["FUN_00820dbd"]
    DelayLoad_Direct3DCreate9 -->|"call"| FUN_00820dbd_callee
    None_callee[""]
    DelayLoad_Direct3DCreate9 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00820dbd` | `—` | `0x820dbd` | `0x807c22` | No | No |  |
| `(register, 0x0, 4)` | `—` | `(register, 0x0, 4)` | `0x807c29` | Yes | No |  |

## Reference Graph

**Incoming:** 0 | **Outgoing:** 1

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8e3ed4` | — | DelayLoad_Direct3DCreate9 | — | DATA | Yes | Yes |
