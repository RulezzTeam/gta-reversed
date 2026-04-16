# Function: `FUN_00552930`

| Property | Value |
| -------- | ----- |
| **Address** | `0x552930` |
| **Signature** | `undefined FUN_00552930(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x552930\n0x55293e"]
    BB1["Block 1\n0x552940\n0x552945"]
    BB2["Block 2\n0x552945\n0x552945"]
    BB3["Block 3\n0x552947\n0x552956"]
    BB4["Block 4\n0x552958\n0x552963"]
    BB5["Block 5\n0x552965\n0x55296b"]
    BB6["Block 6\n0x552971\n0x552975"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB2
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x552930 | 0x55293e | 0 | 1 |
| 1 | 0x552940 | 0x552945 | 2 | 1 |
| 2 | 0x552945 | 0x552945 | 2 | 2 |
| 3 | 0x552947 | 0x552956 | 1 | 1 |
| 4 | 0x552958 | 0x552963 | 1 | 2 |
| 5 | 0x552965 | 0x55296b | 1 | 2 |
| 6 | 0x552971 | 0x552975 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `in_ECX` | local | 3 |
| `param_1` | param | 1 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5335e0, 8) |
| call_arg | callee: (ram, 0x552640, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00552930["FUN_00552930"]
    FUN_00440d10_caller["FUN_00440d10"]
    FUN_00440d10_caller --> FUN_00552930
    FUN_005335e0_callee["FUN_005335e0"]
    FUN_00552930 -->|"call"| FUN_005335e0_callee
    FUN_00552640_callee["FUN_00552640"]
    FUN_00552930 -->|"call"| FUN_00552640_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00440d10` | `—` | `0x440d10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005335e0` | `—` | `0x5335e0` | `0x55294c` | No | No |  |
| `FUN_00552640` | `—` | `0x552640` | `0x55295b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x441018` | FUN_00440d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
