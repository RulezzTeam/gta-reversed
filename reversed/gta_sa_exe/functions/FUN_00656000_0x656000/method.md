# Function: `FUN_00656000`

| Property | Value |
| -------- | ----- |
| **Address** | `0x656000` |
| **Signature** | `undefined FUN_00656000(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x656000\n0x656013"]
    BB1["Block 1\n0x65607b\n0x656080"]
    BB2["Block 2\n0x656082\n0x656090"]
    BB3["Block 3\n0x656015\n0x656015"]
    BB4["Block 4\n0x65606a\n0x656078"]
    BB5["Block 5\n0x656017\n0x65601c"]
    BB6["Block 6\n0x656034\n0x656067"]
    BB7["Block 7\n0x65601e\n0x656021"]
    BB8["Block 8\n0x656093\n0x656097"]
    BB9["Block 9\n0x656023\n0x656031"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x656000 | 0x656013 | 0 | 2 |
| 1 | 0x65607b | 0x656080 | 1 | 2 |
| 2 | 0x656082 | 0x656090 | 1 | 0 |
| 3 | 0x656015 | 0x656015 | 1 | 2 |
| 4 | 0x65606a | 0x656078 | 1 | 0 |
| 5 | 0x656017 | 0x65601c | 1 | 2 |
| 6 | 0x656034 | 0x656067 | 1 | 0 |
| 7 | 0x65601e | 0x656021 | 1 | 2 |
| 8 | 0x656093 | 0x656097 | 2 | 0 |
| 9 | 0x656023 | 0x656031 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar3` | local | 1 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x653820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x53cb50, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x653820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x653820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x653820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00656000["FUN_00656000"]
    FUN_006577f0_caller["FUN_006577f0"]
    FUN_006577f0_caller --> FUN_00656000
    None_callee[""]
    FUN_00656000 --->|"indirect"| None_callee
    FUN_00653820_callee["FUN_00653820"]
    FUN_00656000 -->|"call"| FUN_00653820_callee
    FUN_0053cb50_callee["FUN_0053cb50"]
    FUN_00656000 -->|"call"| FUN_0053cb50_callee
    FUN_00653820_callee["FUN_00653820"]
    FUN_00656000 -->|"call"| FUN_00653820_callee
    FUN_00653820_callee["FUN_00653820"]
    FUN_00656000 -->|"call"| FUN_00653820_callee
    FUN_00653820_callee["FUN_00653820"]
    FUN_00656000 -->|"call"| FUN_00653820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006577f0` | `—` | `0x6577f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x65600b` | Yes | No |  |
| `FUN_00653820` | `—` | `0x653820` | `0x65602a` | No | No |  |
| `FUN_0053cb50` | `—` | `0x53cb50` | `0x65603f` | No | No |  |
| `FUN_00653820` | `—` | `0x653820` | `0x656060` | No | No |  |
| `FUN_00653820` | `—` | `0x653820` | `0x656071` | No | No |  |
| `FUN_00653820` | `—` | `0x653820` | `0x656089` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x657811` | FUN_006577f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x86f288` | — | — | DATA | No | Yes |
