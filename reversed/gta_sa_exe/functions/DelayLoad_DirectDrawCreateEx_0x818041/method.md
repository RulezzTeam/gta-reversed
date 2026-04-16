# Function: `DelayLoad_DirectDrawCreateEx`

| Property | Value |
| -------- | ----- |
| **Address** | `0x818041` |
| **Signature** | `undefined DelayLoad_DirectDrawCreateEx(void)` |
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
    BB0["Block 0\n0x818041\n0x81805a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x818041 | 0x81805a | 0 | 0 |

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
    DelayLoad_DirectDrawCreateEx["DelayLoad_DirectDrawCreateEx"]
    FUN_00820dbd_callee["FUN_00820dbd"]
    DelayLoad_DirectDrawCreateEx -->|"call"| FUN_00820dbd_callee
    None_callee[""]
    DelayLoad_DirectDrawCreateEx --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00820dbd` | `—` | `0x820dbd` | `0x818053` | No | No |  |
| `(register, 0x0, 4)` | `—` | `(register, 0x0, 4)` | `0x81805a` | Yes | No |  |

## Reference Graph

**Incoming:** 0 | **Outgoing:** 1

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8e3ebc` | — | DelayLoad_DirectDrawCreateEx | — | DATA | Yes | Yes |
