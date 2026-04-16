# Function: `FUN_005d7120`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d7120` |
| **Signature** | `undefined FUN_005d7120(void)` |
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
    BB0["Block 0\n0x5d7120\n0x5d7138"]
    BB1["Block 1\n0x5d713a\n0x5d714c"]
    BB2["Block 2\n0x5d714e\n0x5d715f"]
    BB3["Block 3\n0x5d7161\n0x5d7165"]
    BB4["Block 4\n0x5d7169\n0x5d7175"]
    BB5["Block 5\n0x5d7177\n0x5d7194"]
    BB6["Block 6\n0x5d7196\n0x5d7198"]
    BB7["Block 7\n0x5d719a\n0x5d719f"]
    BB8["Block 8\n0x5d71a1\n0x5d71a1"]
    BB9["Block 9\n0x5d71a6\n0x5d71b4"]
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
| 0 | 0x5d7120 | 0x5d7138 | 0 | 2 |
| 1 | 0x5d713a | 0x5d714c | 1 | 2 |
| 2 | 0x5d714e | 0x5d715f | 1 | 2 |
| 3 | 0x5d7161 | 0x5d7165 | 1 | 1 |
| 4 | 0x5d7169 | 0x5d7175 | 4 | 2 |
| 5 | 0x5d7177 | 0x5d7194 | 1 | 2 |
| 6 | 0x5d7196 | 0x5d7198 | 1 | 2 |
| 7 | 0x5d719a | 0x5d719f | 1 | 2 |
| 8 | 0x5d71a1 | 0x5d71a1 | 1 | 1 |
| 9 | 0x5d71a6 | 0x5d71b4 | 5 | 0 |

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
    FUN_005d7120["FUN_005d7120"]
    FUN_00812140_callee["FUN_00812140"]
    FUN_005d7120 -->|"call"| FUN_00812140_callee
    FUN_005d9570_callee["FUN_005d9570"]
    FUN_005d7120 -->|"call"| FUN_005d9570_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00812140` | `—` | `0x812140` | `0x5d712d` | No | No |  |
| `FUN_005d9570` | `—` | `0x5d9570` | `0x5d7142` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d71cb` | FUN_005d71c0 | — | DATA | No | Yes |
