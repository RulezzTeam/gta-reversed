# Function: `FUN_005ec220`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ec220` |
| **Signature** | `undefined FUN_005ec220(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5ec220\n0x5ec22f"]
    BB1["Block 1\n0x5ec231\n0x5ec233"]
    BB2["Block 2\n0x5ec235\n0x5ec23f"]
    BB3["Block 3\n0x5ec241\n0x5ec24e"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ec220 | 0x5ec22f | 0 | 2 |
| 1 | 0x5ec231 | 0x5ec233 | 1 | 1 |
| 2 | 0x5ec235 | 0x5ec23f | 2 | 2 |
| 3 | 0x5ec241 | 0x5ec24e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar1` | local | 1 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005ec220["FUN_005ec220"]
    FUN_005eef80_caller["FUN_005eef80"]
    FUN_005eef80_caller --> FUN_005ec220
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005eef80` | `—` | `0x5eef80` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ef002` | FUN_005eef80 | — | UNCONDITIONAL_CALL | Yes | Yes |
