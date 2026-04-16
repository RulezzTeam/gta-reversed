# Function: `FUN_006c8330`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c8330` |
| **Signature** | `undefined FUN_006c8330(void)` |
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
    BB0["Block 0\n0x6c8330\n0x6c8354"]
    BB1["Block 1\n0x6c8360\n0x6c8371"]
    BB2["Block 2\n0x6c8387\n0x6c8387"]
    BB3["Block 3\n0x6c8373\n0x6c8385"]
    BB4["Block 4\n0x6c838d\n0x6c8391"]
    BB5["Block 5\n0x6c8393\n0x6c8394"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c8330 | 0x6c8354 | 0 | 1 |
| 1 | 0x6c8360 | 0x6c8371 | 2 | 2 |
| 2 | 0x6c8387 | 0x6c8387 | 1 | 1 |
| 3 | 0x6c8373 | 0x6c8385 | 1 | 1 |
| 4 | 0x6c838d | 0x6c8391 | 2 | 2 |
| 5 | 0x6c8393 | 0x6c8394 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c7d80, 8) |
| call_arg | callee: (ram, 0x6a29c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006c8330["FUN_006c8330"]
    FUN_006c7d80_callee["FUN_006c7d80"]
    FUN_006c8330 -->|"call"| FUN_006c7d80_callee
    FUN_006a29c0_callee["FUN_006a29c0"]
    FUN_006c8330 -->|"call"| FUN_006a29c0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006c7d80` | `—` | `0x6c7d80` | `0x6c8333` | No | No |  |
| `FUN_006a29c0` | `—` | `0x6a29c0` | `0x6c833f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x871834` | — | — | DATA | No | Yes |
