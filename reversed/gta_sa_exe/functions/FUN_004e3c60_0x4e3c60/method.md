# Function: `FUN_004e3c60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e3c60` |
| **Signature** | `undefined FUN_004e3c60(void)` |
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
    BB0["Block 0\n0x4e3c60\n0x4e3c6a"]
    BB1["Block 1\n0x4e3c70\n0x4e3c79"]
    BB2["Block 2\n0x4e3c80\n0x4e3c88"]
    BB3["Block 3\n0x4e3c8a\n0x4e3c8c"]
    BB4["Block 4\n0x4e3c8e\n0x4e3c98"]
    BB5["Block 5\n0x4e3ca8\n0x4e3caa"]
    BB6["Block 6\n0x4e3c9a\n0x4e3ca2"]
    BB7["Block 7\n0x4e3ca4\n0x4e3ca6"]
    BB8["Block 8\n0x4e3cad\n0x4e3caf"]
    BB9["Block 9\n0x4e3cc0\n0x4e3cc7"]
    BB10["Block 10\n0x4e3cb1\n0x4e3cb5"]
    BB11["Block 11\n0x4e3cb7\n0x4e3cbf"]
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
| 0 | 0x4e3c60 | 0x4e3c6a | 0 | 1 |
| 1 | 0x4e3c70 | 0x4e3c79 | 2 | 1 |
| 2 | 0x4e3c80 | 0x4e3c88 | 2 | 2 |
| 3 | 0x4e3c8a | 0x4e3c8c | 1 | 2 |
| 4 | 0x4e3c8e | 0x4e3c98 | 1 | 2 |
| 5 | 0x4e3ca8 | 0x4e3caa | 2 | 1 |
| 6 | 0x4e3c9a | 0x4e3ca2 | 1 | 2 |
| 7 | 0x4e3ca4 | 0x4e3ca6 | 2 | 1 |
| 8 | 0x4e3cad | 0x4e3caf | 2 | 2 |
| 9 | 0x4e3cc0 | 0x4e3cc7 | 1 | 0 |
| 10 | 0x4e3cb1 | 0x4e3cb5 | 1 | 2 |
| 11 | 0x4e3cb7 | 0x4e3cbf | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 2 |
| `bVar6` | local | 3 |
| `iVar3` | local | 3 |
| `iVar5` | local | 3 |
| `param_1` | param | 1 |
| `pbVar2` | local | 3 |
| `pbVar4` | local | 3 |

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
    FUN_004e3c60["FUN_004e3c60"]
    FUN_005b7420_caller["FUN_005b7420"]
    FUN_005b7420_caller --> FUN_004e3c60
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b7420` | `—` | `0x5b7420` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b7597` | FUN_005b7420 | — | UNCONDITIONAL_CALL | Yes | Yes |
