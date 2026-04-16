# Function: `FUN_00801d50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x801d50` |
| **Signature** | `undefined FUN_00801d50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x801d50\n0x801d63"]
    BB1["Block 1\n0x801d63\n0x801d63"]
    BB2["Block 2\n0x801d83\n0x801d89"]
    BB3["Block 3\n0x801d69\n0x801d6f"]
    BB4["Block 4\n0x801d71\n0x801d7b"]
    BB5["Block 5\n0x801d8a\n0x801db8"]
    BB6["Block 6\n0x801dba\n0x801dc0"]
    BB7["Block 7\n0x801dc2\n0x801dcd"]
    BB8["Block 8\n0x801dcf\n0x801dd1"]
    BB9["Block 9\n0x801df2\n0x801df8"]
    BB10["Block 10\n0x801dd3\n0x801def"]
    BB11["Block 11\n0x801df2\n0x801df8"]
    BB12["Block 12\n0x801d7d\n0x801d81"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB12 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x801d50 | 0x801d63 | 0 | 1 |
| 1 | 0x801d63 | 0x801d63 | 2 | 2 |
| 2 | 0x801d83 | 0x801d89 | 1 | 0 |
| 3 | 0x801d69 | 0x801d6f | 1 | 2 |
| 4 | 0x801d71 | 0x801d7b | 1 | 2 |
| 5 | 0x801d8a | 0x801db8 | 1 | 2 |
| 6 | 0x801dba | 0x801dc0 | 1 | 2 |
| 7 | 0x801dc2 | 0x801dcd | 2 | 2 |
| 8 | 0x801dcf | 0x801dd1 | 1 | 2 |
| 9 | 0x801df2 | 0x801df8 | 1 | 0 |
| 10 | 0x801dd3 | 0x801def | 2 | 1 |
| 11 | 0x801df2 | 0x801df8 | 2 | 0 |
| 12 | 0x801d7d | 0x801d81 | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar1` | local | 3 |
| `uVar2` | local | 1 |
| `uVar3` | local | 5 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00801d50["FUN_00801d50"]
    None_callee[""]
    FUN_00801d50 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x801de9` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f31a9` | FUN_007f3170 | — | DATA | No | Yes |
