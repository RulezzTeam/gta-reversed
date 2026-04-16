# Function: `FUN_0065c140`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65c140` |
| **Signature** | `undefined FUN_0065c140(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x65c140\n0x65c14d"]
    BB1["Block 1\n0x65c154\n0x65c154"]
    BB2["Block 2\n0x65c14f\n0x65c152"]
    BB3["Block 3\n0x65c157\n0x65c173"]
    BB4["Block 4\n0x65c175\n0x65c17d"]
    BB5["Block 5\n0x65c191\n0x65c199"]
    BB6["Block 6\n0x65c1d3\n0x65c1d6"]
    BB7["Block 7\n0x65c19b\n0x65c19e"]
    BB8["Block 8\n0x65c1a1\n0x65c1d0"]
    BB9["Block 9\n0x65c17f\n0x65c18e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65c140 | 0x65c14d | 0 | 2 |
| 1 | 0x65c154 | 0x65c154 | 1 | 1 |
| 2 | 0x65c14f | 0x65c152 | 1 | 1 |
| 3 | 0x65c157 | 0x65c173 | 2 | 2 |
| 4 | 0x65c175 | 0x65c17d | 1 | 2 |
| 5 | 0x65c191 | 0x65c199 | 2 | 2 |
| 6 | 0x65c1d3 | 0x65c1d6 | 1 | 1 |
| 7 | 0x65c19b | 0x65c19e | 1 | 1 |
| 8 | 0x65c1a1 | 0x65c1d0 | 2 | 0 |
| 9 | 0x65c17f | 0x65c18e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar5` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar4` | local | 3 |
| `puVar3` | local | 3 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x65be80, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x53cdc0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x65be80, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0065c140["FUN_0065c140"]
    FUN_0065be80_callee["FUN_0065be80"]
    FUN_0065c140 -->|"call"| FUN_0065be80_callee
    FUN_0053cdc0_callee["FUN_0053cdc0"]
    FUN_0065c140 -->|"call"| FUN_0053cdc0_callee
    FUN_0065be80_callee["FUN_0065be80"]
    FUN_0065c140 -->|"call"| FUN_0065be80_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0065be80` | `—` | `0x65be80` | `0x65c187` | No | No |  |
| `FUN_0053cdc0` | `—` | `0x53cdc0` | `0x65c1b6` | No | No |  |
| `FUN_0065be80` | `—` | `0x65be80` | `0x65c1c9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86f768` | — | — | DATA | No | Yes |
