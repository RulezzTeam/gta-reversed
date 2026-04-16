# Function: `FUN_00739b60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x739b60` |
| **Signature** | `undefined FUN_00739b60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x739b60\n0x739baa"]
    BB1["Block 1\n0x739bb0\n0x739bf3"]
    BB2["Block 2\n0x739bf5\n0x739c03"]
    BB3["Block 3\n0x739c04\n0x739c14"]
    BB4["Block 4\n0x739c16\n0x739c1b"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x739b60 | 0x739baa | 0 | 1 |
| 1 | 0x739bb0 | 0x739bf3 | 2 | 2 |
| 2 | 0x739bf5 | 0x739c03 | 1 | 1 |
| 3 | 0x739c04 | 0x739c14 | 2 | 2 |
| 4 | 0x739c16 | 0x739c1b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 3 |
| `pfVar4` | local | 3 |
| `puVar2` | local | 3 |
| `puVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000038, 4) |
| global_write | addr: (unique, 0x1000003c, 4) |
| global_write | addr: (unique, 0x10000040, 4) |
| global_write | addr: (unique, 0x10000044, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x10000048, 4) |
| global_write | addr: (unique, 0x1000004c, 4) |
| global_write | addr: (unique, 0x10000050, 4) |
| global_write | addr: (unique, 0x10000054, 4) |
| global_write | addr: (unique, 0x10000058, 4) |
| global_write | addr: (unique, 0x1000005c, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00739b60["FUN_00739b60"]
    FUN_0073a300_caller["FUN_0073a300"]
    FUN_0073a300_caller --> FUN_00739b60
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0073a300` | `—` | `0x73a300` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73a305` | FUN_0073a300 | — | UNCONDITIONAL_CALL | Yes | Yes |
