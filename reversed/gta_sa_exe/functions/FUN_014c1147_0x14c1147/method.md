# Function: `FUN_014c1147`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c1147` |
| **Signature** | `undefined FUN_014c1147(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x14c1147\n0x14c115b"]
    BB1["Block 1\n0x14c115d\n0x14c116c"]
    BB2["Block 2\n0x14c116e\n0x14c117d"]
    BB3["Block 3\n0x14c1197\n0x14c119a"]
    BB4["Block 4\n0x14c117f\n0x14c1196"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c1147 | 0x14c115b | 0 | 2 |
| 1 | 0x14c115d | 0x14c116c | 1 | 2 |
| 2 | 0x14c116e | 0x14c117d | 1 | 2 |
| 3 | 0x14c1197 | 0x14c119a | 3 | 0 |
| 4 | 0x14c117f | 0x14c1196 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `puVar1` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14c1d21, 8) |
| call_arg | callee: (ram, 0x10006044, 4) |
| call_arg | callee: (ram, 0x14c1e2c, 8) |
| call_arg | callee: (ram, 0x10006040, 4) |
| call_arg | callee: (ram, 0x14c11b9, 8) |
| call_arg | callee: (ram, 0x1000603c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014c1147["FUN_014c1147"]
    FUN_014c0e80_caller["FUN_014c0e80"]
    FUN_014c0e80_caller --> FUN_014c1147
    FUN_014c1d21_callee["FUN_014c1d21"]
    FUN_014c1147 -->|"call"| FUN_014c1d21_callee
    None_callee[""]
    FUN_014c1147 --->|"indirect"| None_callee
    FUN_014c1e2c_callee["FUN_014c1e2c"]
    FUN_014c1147 -->|"call"| FUN_014c1e2c_callee
    None_callee[""]
    FUN_014c1147 --->|"indirect"| None_callee
    FUN_014c11b9_callee["FUN_014c11b9"]
    FUN_014c1147 -->|"call"| FUN_014c11b9_callee
    None_callee[""]
    FUN_014c1147 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c0e80` | `—` | `0x14c0e80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014c1d21` | `—` | `0x14c1d21` | `0x14c1148` | No | No |  |
| `(ram, 0x10006044, 4)` | `—` | `(ram, 0x10006044, 4)` | `0x14c114d` | Yes | No |  |
| `FUN_014c1e2c` | `—` | `0x14c1e2c` | `0x14c1161` | No | No |  |
| `(ram, 0x10006040, 4)` | `—` | `(ram, 0x10006040, 4)` | `0x14c1175` | Yes | No |  |
| `FUN_014c11b9` | `—` | `0x14c11b9` | `0x14c1180` | No | No |  |
| `(ram, 0x1000603c, 4)` | `—` | `(ram, 0x1000603c, 4)` | `0x14c1186` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c0ed2` | FUN_014c0e80 | — | UNCONDITIONAL_CALL | Yes | Yes |
