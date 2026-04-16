# Function: `FUN_006088d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6088d0` |
| **Signature** | `undefined FUN_006088d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6088d0\n0x6088de"]
    BB1["Block 1\n0x6088e0\n0x6088ec"]
    BB2["Block 2\n0x6088f0\n0x6088f6"]
    BB3["Block 3\n0x6088f8\n0x6088fa"]
    BB4["Block 4\n0x6088fc\n0x608904"]
    BB5["Block 5\n0x608914\n0x608916"]
    BB6["Block 6\n0x608906\n0x60890e"]
    BB7["Block 7\n0x608910\n0x608912"]
    BB8["Block 8\n0x608919\n0x60891b"]
    BB9["Block 9\n0x60892e\n0x608935"]
    BB10["Block 10\n0x60891d\n0x608922"]
    BB11["Block 11\n0x608924\n0x60892d"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB1
    BB10 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6088d0 | 0x6088de | 0 | 1 |
| 1 | 0x6088e0 | 0x6088ec | 2 | 1 |
| 2 | 0x6088f0 | 0x6088f6 | 2 | 2 |
| 3 | 0x6088f8 | 0x6088fa | 1 | 2 |
| 4 | 0x6088fc | 0x608904 | 1 | 2 |
| 5 | 0x608914 | 0x608916 | 2 | 1 |
| 6 | 0x608906 | 0x60890e | 1 | 2 |
| 7 | 0x608910 | 0x608912 | 2 | 1 |
| 8 | 0x608919 | 0x60891b | 2 | 2 |
| 9 | 0x60892e | 0x608935 | 1 | 0 |
| 10 | 0x60891d | 0x608922 | 1 | 2 |
| 11 | 0x608924 | 0x60892d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 2 |
| `bVar6` | local | 3 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `pbVar2` | local | 3 |
| `pbVar4` | local | 3 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006088d0["FUN_006088d0"]
    FUN_005b7420_caller["FUN_005b7420"]
    FUN_005b7420_caller --> FUN_006088d0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b7420` | `—` | `0x5b7420` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b74ff` | FUN_005b7420 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc0bbec` | — | FUN_006088d0 | — | READ | Yes | Yes |
