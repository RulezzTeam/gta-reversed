# Function: `FUN_005d7db0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d7db0` |
| **Signature** | `undefined FUN_005d7db0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5d7db0\n0x5d7dc8"]
    BB1["Block 1\n0x5d7dca\n0x5d7ddc"]
    BB2["Block 2\n0x5d7dde\n0x5d7def"]
    BB3["Block 3\n0x5d7df1\n0x5d7df5"]
    BB4["Block 4\n0x5d7df9\n0x5d7e05"]
    BB5["Block 5\n0x5d7e07\n0x5d7e24"]
    BB6["Block 6\n0x5d7e26\n0x5d7e28"]
    BB7["Block 7\n0x5d7e2a\n0x5d7e2f"]
    BB8["Block 8\n0x5d7e31\n0x5d7e31"]
    BB9["Block 9\n0x5d7e36\n0x5d7e44"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d7db0 | 0x5d7dc8 | 0 | 2 |
| 1 | 0x5d7dca | 0x5d7ddc | 1 | 2 |
| 2 | 0x5d7dde | 0x5d7def | 1 | 2 |
| 3 | 0x5d7df1 | 0x5d7df5 | 1 | 1 |
| 4 | 0x5d7df9 | 0x5d7e05 | 4 | 2 |
| 5 | 0x5d7e07 | 0x5d7e24 | 1 | 2 |
| 6 | 0x5d7e26 | 0x5d7e28 | 1 | 2 |
| 7 | 0x5d7e2a | 0x5d7e2f | 1 | 2 |
| 8 | 0x5d7e31 | 0x5d7e31 | 1 | 1 |
| 9 | 0x5d7e36 | 0x5d7e44 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x812140, 8) |
| call_arg | callee: (ram, 0x5d9570, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d7db0["FUN_005d7db0"]
    FUN_00812140_callee["FUN_00812140"]
    FUN_005d7db0 -->|"call"| FUN_00812140_callee
    FUN_005d9570_callee["FUN_005d9570"]
    FUN_005d7db0 -->|"call"| FUN_005d9570_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00812140` | `—` | `0x812140` | `0x5d7dbd` | No | No |  |
| `FUN_005d9570` | `—` | `0x5d9570` | `0x5d7dd2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d7e5a` | FUN_005d7e50 | — | DATA | No | Yes |
