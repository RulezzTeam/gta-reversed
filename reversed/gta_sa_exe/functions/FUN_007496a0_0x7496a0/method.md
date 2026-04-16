# Function: `FUN_007496a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7496a0` |
| **Signature** | `undefined FUN_007496a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7496a0\n0x7496b9"]
    BB1["Block 1\n0x7496bb\n0x7496c1"]
    BB2["Block 2\n0x7496c4\n0x7496c9"]
    BB3["Block 3\n0x7496cb\n0x7496e0"]
    BB4["Block 4\n0x7496e2\n0x7496ed"]
    BB5["Block 5\n0x7496ef\n0x7496f5"]
    BB6["Block 6\n0x7496f8\n0x749719"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7496a0 | 0x7496b9 | 0 | 2 |
| 1 | 0x7496bb | 0x7496c1 | 1 | 1 |
| 2 | 0x7496c4 | 0x7496c9 | 2 | 2 |
| 3 | 0x7496cb | 0x7496e0 | 1 | 2 |
| 4 | 0x7496e2 | 0x7496ed | 1 | 2 |
| 5 | 0x7496ef | 0x7496f5 | 1 | 1 |
| 6 | 0x7496f8 | 0x749719 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x808740, 8) |
| call_arg | callee: (ram, 0x807de0, 8) |
| call_arg | callee: (ram, 0x74ccc0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x751050, 8) |
| call_arg | callee: (ram, 0x7f0910, 8) |
| call_arg | callee: (ram, 0x804f40, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007496a0["FUN_007496a0"]
    FUN_00808740_callee["FUN_00808740"]
    FUN_007496a0 -->|"call"| FUN_00808740_callee
    FUN_00807de0_callee["FUN_00807de0"]
    FUN_007496a0 -->|"call"| FUN_00807de0_callee
    FUN_0074ccc0_callee["FUN_0074ccc0"]
    FUN_007496a0 -->|"call"| FUN_0074ccc0_callee
    FUN_00751050_callee["FUN_00751050"]
    FUN_007496a0 -->|"call"| FUN_00751050_callee
    FUN_007f0910_callee["FUN_007f0910"]
    FUN_007496a0 -->|"call"| FUN_007f0910_callee
    FUN_00804f40_callee["FUN_00804f40"]
    FUN_007496a0 -->|"call"| FUN_00804f40_callee
    None_callee[""]
    FUN_007496a0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00808740` | `—` | `0x808740` | `0x7496ac` | No | No |  |
| `FUN_00807de0` | `—` | `0x807de0` | `0x7496bc` | No | No |  |
| `FUN_0074ccc0` | `—` | `0x74ccc0` | `0x7496cc` | No | No |  |
| `FUN_00751050` | `—` | `0x751050` | `0x7496e3` | No | No |  |
| `FUN_007f0910` | `—` | `0x7f0910` | `0x7496f0` | No | No |  |
| `FUN_00804f40` | `—` | `0x804f40` | `0x7496f9` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74970e` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7494a9` | — | — | DATA | No | Yes |
