# Function: `FUN_00509c50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x509c50` |
| **Signature** | `undefined FUN_00509c50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x509c50\n0x509c67"]
    BB1["Block 1\n0x509c76\n0x509c81"]
    BB2["Block 2\n0x509c83\n0x509c8f"]
    BB3["Block 3\n0x509c95\n0x509c95"]
    BB4["Block 4\n0x509c69\n0x509c75"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x509c50 | 0x509c67 | 0 | 2 |
| 1 | 0x509c76 | 0x509c81 | 1 | 2 |
| 2 | 0x509c83 | 0x509c8f | 1 | 1 |
| 3 | 0x509c95 | 0x509c95 | 2 | 0 |
| 4 | 0x509c69 | 0x509c75 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00509c50["FUN_00509c50"]
    FUN_00522d4c_caller["FUN_00522d4c"]
    FUN_00522d4c_caller --> FUN_00509c50
    FUN_00511b50_caller["FUN_00511b50"]
    FUN_00511b50_caller --> FUN_00509c50
    FUN_005105c0_caller["FUN_005105c0"]
    FUN_005105c0_caller --> FUN_00509c50
    FUN_0050eb70_caller["FUN_0050eb70"]
    FUN_0050eb70_caller --> FUN_00509c50
    FUN_0050f970_caller["FUN_0050f970"]
    FUN_0050f970_caller --> FUN_00509c50
    FUN_00521500_caller["FUN_00521500"]
    FUN_00521500_caller --> FUN_00509c50
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00522d4c` | `—` | `0x522d4c` |
| `FUN_00511b50` | `—` | `0x511b50` |
| `FUN_005105c0` | `—` | `0x5105c0` |
| `FUN_0050eb70` | `—` | `0x50eb70` |
| `FUN_0050f970` | `—` | `0x50f970` |
| `FUN_00521500` | `—` | `0x521500` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50fc9d` | FUN_0050f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x523f97` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x511db0` | FUN_00511b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x510d7e` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5225e5` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50efee` | FUN_0050eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525939` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
