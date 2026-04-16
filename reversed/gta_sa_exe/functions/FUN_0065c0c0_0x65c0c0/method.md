# Function: `FUN_0065c0c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65c0c0` |
| **Signature** | `undefined FUN_0065c0c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x65c0c0\n0x65c0d3"]
    BB1["Block 1\n0x65c118\n0x65c12b"]
    BB2["Block 2\n0x65c0d5\n0x65c0d8"]
    BB3["Block 3\n0x65c102\n0x65c115"]
    BB4["Block 4\n0x65c0da\n0x65c0df"]
    BB5["Block 5\n0x65c12e\n0x65c132"]
    BB6["Block 6\n0x65c0e1\n0x65c0ff"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65c0c0 | 0x65c0d3 | 0 | 2 |
| 1 | 0x65c118 | 0x65c12b | 1 | 0 |
| 2 | 0x65c0d5 | 0x65c0d8 | 1 | 2 |
| 3 | 0x65c102 | 0x65c115 | 1 | 0 |
| 4 | 0x65c0da | 0x65c0df | 1 | 2 |
| 5 | 0x65c12e | 0x65c132 | 1 | 0 |
| 6 | 0x65c0e1 | 0x65c0ff | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x65be40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x65be80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x65be80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x65be80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0065c0c0["FUN_0065c0c0"]
    None_callee[""]
    FUN_0065c0c0 --->|"indirect"| None_callee
    FUN_0065be40_callee["FUN_0065be40"]
    FUN_0065c0c0 -->|"call"| FUN_0065be40_callee
    FUN_0065be80_callee["FUN_0065be80"]
    FUN_0065c0c0 -->|"call"| FUN_0065be80_callee
    FUN_0065be80_callee["FUN_0065be80"]
    FUN_0065c0c0 -->|"call"| FUN_0065be80_callee
    FUN_0065be80_callee["FUN_0065be80"]
    FUN_0065c0c0 -->|"call"| FUN_0065be80_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x65c0cb` | Yes | No |  |
| `FUN_0065be40` | `—` | `0x65be40` | `0x65c0e8` | No | No |  |
| `FUN_0065be80` | `—` | `0x65be80` | `0x65c0f8` | No | No |  |
| `FUN_0065be80` | `—` | `0x65be80` | `0x65c10e` | No | No |  |
| `FUN_0065be80` | `—` | `0x65be80` | `0x65c124` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86f764` | — | — | DATA | No | Yes |
