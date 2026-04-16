# Function: `FUN_0063df10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63df10` |
| **Signature** | `undefined FUN_0063df10(void)` |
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
    BB0["Block 0\n0x63df10\n0x63df42"]
    BB1["Block 1\n0x63df44\n0x63df68"]
    BB2["Block 2\n0x63df69\n0x63df79"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63df10 | 0x63df42 | 0 | 2 |
| 1 | 0x63df44 | 0x63df68 | 1 | 1 |
| 2 | 0x63df69 | 0x63df79 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 3 |
| `puVar3` | local | 1 |
| `puVar4` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63c340, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0063df10["FUN_0063df10"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0063df10 -->|"call"| FUN_0061a5a0_callee
    FUN_0063c340_callee["FUN_0063c340"]
    FUN_0063df10 -->|"call"| FUN_0063c340_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x63df2c` | No | No |  |
| `FUN_0063c340` | `—` | `0x63c340` | `0x63df54` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86ea70` | — | — | DATA | No | Yes |
