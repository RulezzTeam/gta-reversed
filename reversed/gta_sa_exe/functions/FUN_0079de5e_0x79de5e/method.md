# Function: `FUN_0079de5e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79de5e` |
| **Signature** | `undefined FUN_0079de5e(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x79de5e\n0x79de69"]
    BB1["Block 1\n0x79de6b\n0x79de70"]
    BB2["Block 2\n0x79de72\n0x79de75"]
    BB3["Block 3\n0x79de77\n0x79de7e"]
    BB4["Block 4\n0x79de80\n0x79de84"]
    BB5["Block 5\n0x79de83\n0x79de89"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB1
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79de5e | 0x79de69 | 0 | 1 |
| 1 | 0x79de6b | 0x79de70 | 2 | 2 |
| 2 | 0x79de72 | 0x79de75 | 1 | 2 |
| 3 | 0x79de77 | 0x79de7e | 2 | 2 |
| 4 | 0x79de80 | 0x79de84 | 1 | 0 |
| 5 | 0x79de83 | 0x79de89 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `param_2` | param | 2 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0079de5e["FUN_0079de5e"]
    FUN_007a49fb_caller["FUN_007a49fb"]
    FUN_007a49fb_caller --> FUN_0079de5e
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a49fb` | `—` | `0x7a49fb` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a4aae` | FUN_007a49fb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a4afb` | FUN_007a49fb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a4b10` | FUN_007a49fb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a4b25` | FUN_007a49fb | — | UNCONDITIONAL_CALL | Yes | Yes |
