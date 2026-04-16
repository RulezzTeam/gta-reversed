# Function: `FUN_005b2e60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b2e60` |
| **Signature** | `undefined FUN_005b2e60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5b2e60\n0x5b2e7f"]
    BB1["Block 1\n0x5b2e83\n0x5b2e83"]
    BB2["Block 2\n0x5b2e85\n0x5b2ece"]
    BB3["Block 3\n0x5b2e83\n0x5b2e83"]
    BB0 -->|"fallthrough"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b2e60 | 0x5b2e7f | 0 | 1 |
| 1 | 0x5b2e83 | 0x5b2e83 | 2 | 2 |
| 2 | 0x5b2e85 | 0x5b2ece | 1 | 0 |
| 3 | 0x5b2e83 | 0x5b2e83 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_18` | local | 3 |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `puVar2` | local | 3 |
| `puVar3` | local | 3 |
| `uStack_4` | local | 3 |
| `uStack_6` | local | 3 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000051, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005b2e60["FUN_005b2e60"]
    FUN_00410ec0_caller["FUN_00410ec0"]
    FUN_00410ec0_caller --> FUN_005b2e60
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00410ec0` | `—` | `0x410ec0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x410f00` | FUN_00410ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xbc40b8` | — | FUN_005b2e60 | — | READ | Yes | Yes |
