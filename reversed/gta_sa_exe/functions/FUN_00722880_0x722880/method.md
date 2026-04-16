# Function: `FUN_00722880`

| Property | Value |
| -------- | ----- |
| **Address** | `0x722880` |
| **Signature** | `undefined FUN_00722880(void)` |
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
    BB0["Block 0\n0x722880\n0x722889"]
    BB1["Block 1\n0x722890\n0x7228e5"]
    BB2["Block 2\n0x7228e7\n0x7228ed"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x722880 | 0x722889 | 0 | 1 |
| 1 | 0x722890 | 0x7228e5 | 2 | 2 |
| 2 | 0x7228e7 | 0x7228ed | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000004, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x10000008, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000000c, 4) |
| global_write | addr: (unique, 0x10000010, 4) |
| global_write | addr: (unique, 0x10000014, 4) |
| global_write | addr: (unique, 0x10000018, 4) |
| global_write | addr: (unique, 0x1000001c, 4) |
| global_write | addr: (unique, 0x10000020, 4) |
| global_write | addr: (unique, 0x10000024, 4) |
| global_write | addr: (unique, 0x10000028, 4) |
| global_write | addr: (unique, 0x1000002c, 4) |
| global_write | addr: (unique, 0x10000030, 4) |
| global_write | addr: (unique, 0x10000034, 4) |
| global_write | addr: (unique, 0x10000038, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00722880["FUN_00722880"]
    FUN_007268f0_caller["FUN_007268f0"]
    FUN_007268f0_caller --> FUN_00722880
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007268f0` | `—` | `0x7268f0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7269ff` | FUN_007268f0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc7f15a` | — | FUN_00722880 | — | DATA | Yes | Yes |
