# Function: `FUN_00cc4050`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc4050` |
| **Signature** | `undefined FUN_00cc4050(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0xcc4050\n0xcc4054"]
    BB1["Block 1\n0xcc405b\n0xcc4062"]
    BB2["Block 2\n0xcc4064\n0xcc406e"]
    BB3["Block 3\n0xcc4072\n0xcc407e"]
    BB4["Block 4\n0xcc4080\n0xcc40a3"]
    BB5["Block 5\n0xcc4087\n0xcc4090"]
    BB6["Block 6\n0xcc4092\n0xcc40a3"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc4050 | 0xcc4054 | 0 | 1 |
| 1 | 0xcc405b | 0xcc4062 | 2 | 2 |
| 2 | 0xcc4064 | 0xcc406e | 1 | 2 |
| 3 | 0xcc4072 | 0xcc407e | 1 | 2 |
| 4 | 0xcc4080 | 0xcc40a3 | 1 | 0 |
| 5 | 0xcc4087 | 0xcc4090 | 1 | 1 |
| 6 | 0xcc4092 | 0xcc40a3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc4050["FUN_00cc4050"]
    FUN_00cc3e30_caller["FUN_00cc3e30"]
    FUN_00cc3e30_caller --> FUN_00cc4050
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cc3e30` | `—` | `0xcc3e30` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc3e5b` | FUN_00cc3e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
