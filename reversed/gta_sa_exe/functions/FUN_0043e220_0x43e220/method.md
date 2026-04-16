# Function: `FUN_0043e220`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43e220` |
| **Signature** | `undefined FUN_0043e220(void)` |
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
    BB0["Block 0\n0x43e220\n0x43e252"]
    BB1["Block 1\n0x43e254\n0x43e265"]
    BB2["Block 2\n0x43e267\n0x43e277"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43e220 | 0x43e252 | 0 | 2 |
| 1 | 0x43e254 | 0x43e265 | 1 | 1 |
| 2 | 0x43e267 | 0x43e277 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 3 |
| `puVar1` | local | 1 |
| `puVar2` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4b5620, 8) |
| call_arg | callee: (ram, 0x4b2190, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0043e220["FUN_0043e220"]
    FUN_004b5620_callee["FUN_004b5620"]
    FUN_0043e220 -->|"call"| FUN_004b5620_callee
    FUN_004b2190_callee["FUN_004b2190"]
    FUN_0043e220 -->|"call"| FUN_004b2190_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004b5620` | `—` | `0x4b5620` | `0x43e23c` | No | No |  |
| `FUN_004b2190` | `—` | `0x4b2190` | `0x43e25a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x859550` | — | — | DATA | No | Yes |
