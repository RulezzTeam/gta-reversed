# Function: `FUN_006762b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6762b0` |
| **Signature** | `undefined FUN_006762b0(void)` |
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
    BB0["Block 0\n0x6762b0\n0x6762f3"]
    BB1["Block 1\n0x6762f5\n0x67631c"]
    BB2["Block 2\n0x67631d\n0x67632d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6762b0 | 0x6762f3 | 0 | 2 |
| 1 | 0x6762f5 | 0x67631c | 1 | 1 |
| 2 | 0x67631d | 0x67632d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `puStack_8` | local | 4 |
| `puVar3` | local | 1 |
| `puVar4` | local | 3 |
| `pvStack_c` | local | 5 |
| `uStack_4` | local | 5 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6750a0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000007c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006762b0["FUN_006762b0"]
    FUN_006750a0_callee["FUN_006750a0"]
    FUN_006762b0 -->|"call"| FUN_006750a0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006762b0 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_006762b0 -->|"call"| FUN_0061a3b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006750a0` | `—` | `0x6750a0` | `0x6762d6` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6762dd` | No | No |  |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x6762fe` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87020c` | — | — | DATA | No | Yes |
