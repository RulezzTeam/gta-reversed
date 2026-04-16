# Function: `FUN_0062ec90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62ec90` |
| **Signature** | `undefined FUN_0062ec90(void)` |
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
    BB0["Block 0\n0x62ec90\n0x62ecbf"]
    BB1["Block 1\n0x62ecc1\n0x62ece1"]
    BB2["Block 2\n0x62ece3\n0x62ecf2"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62ec90 | 0x62ecbf | 0 | 2 |
| 1 | 0x62ecc1 | 0x62ece1 | 1 | 1 |
| 2 | 0x62ece3 | 0x62ecf2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puStack_8` | local | 3 |
| `puVar1` | local | 1 |
| `puVar2` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a900, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0062ec90["FUN_0062ec90"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0062ec90 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a900_callee["FUN_0061a900"]
    FUN_0062ec90 -->|"call"| FUN_0061a900_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x62eca9` | No | No |  |
| `FUN_0061a900` | `—` | `0x61a900` | `0x62ecd6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86db74` | — | — | DATA | No | Yes |
