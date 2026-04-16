# Function: `FUN_01155b5e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1155b5e` |
| **Signature** | `undefined FUN_01155b5e(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x1155b5e\n0x1155ba5"]
    BB1["Block 1\n0x1155bab\n0x1155bdd"]
    BB2["Block 2\n0x1155bdf\n0x1155c06"]
    BB3["Block 3\n0x1155c08\n0x1155c1a"]
    BB4["Block 4\n0x1155c4d\n0x1155c53"]
    BB5["Block 5\n0x1155c63\n0x1155c72"]
    BB6["Block 6\n0x1155c55\n0x1155c61"]
    BB7["Block 7\n0x1155c1c\n0x1155c3a"]
    BB8["Block 8\n0x1155c3c\n0x1155c4c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1155b5e | 0x1155ba5 | 0 | 2 |
| 1 | 0x1155bab | 0x1155bdd | 1 | 2 |
| 2 | 0x1155bdf | 0x1155c06 | 1 | 2 |
| 3 | 0x1155c08 | 0x1155c1a | 1 | 2 |
| 4 | 0x1155c4d | 0x1155c53 | 4 | 2 |
| 5 | 0x1155c63 | 0x1155c72 | 1 | 0 |
| 6 | 0x1155c55 | 0x1155c61 | 1 | 1 |
| 7 | 0x1155c1c | 0x1155c3a | 1 | 1 |
| 8 | 0x1155c3c | 0x1155c4c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_c` | local | 11 |
| `iVar1` | local | 3 |
| `in_EDX` | local | 1 |
| `piVar4` | local | 3 |
| `puVar3` | local | 1 |
| `uStack_8` | local | 12 |
| `uVar2` | local | 1 |
| `unaff_EBX` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1154320, 8) |
| call_arg | callee: (ram, 0x1166ad0, 8) |
| call_arg | callee: (ram, 0x1166ac4, 8) |
| call_arg | callee: (ram, 0x1166a8e, 8) |
| call_arg | callee: (ram, 0x1154320, 8) |
| call_arg | callee: (ram, 0x1155c73, 8) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x1155c73, 8) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x1155ca2, 8) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01155b5e["FUN_01155b5e"]
    FUN_01154220_caller["FUN_01154220"]
    FUN_01154220_caller --> FUN_01155b5e
    FUN_01154320_callee["FUN_01154320"]
    FUN_01155b5e -->|"call"| FUN_01154320_callee
    FUN_01166ad0_callee["FUN_01166ad0"]
    FUN_01155b5e -->|"call"| FUN_01166ad0_callee
    FUN_01166ac4_callee["FUN_01166ac4"]
    FUN_01155b5e -->|"call"| FUN_01166ac4_callee
    FUN_01166a8e_callee["FUN_01166a8e"]
    FUN_01155b5e -->|"call"| FUN_01166a8e_callee
    FUN_01154320_callee["FUN_01154320"]
    FUN_01155b5e -->|"call"| FUN_01154320_callee
    FUN_01155c73_callee["FUN_01155c73"]
    FUN_01155b5e -->|"call"| FUN_01155c73_callee
    FUN_01155c73_callee["FUN_01155c73"]
    FUN_01155b5e -->|"call"| FUN_01155c73_callee
    FUN_01155ca2_callee["FUN_01155ca2"]
    FUN_01155b5e -->|"call"| FUN_01155ca2_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01154220` | `—` | `0x1154220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01154320` | `—` | `0x1154320` | `0x1155b9d` | No | No |  |
| `FUN_01166ad0` | `—` | `0x1166ad0` | `0x1155bc4` | No | No |  |
| `FUN_01166ac4` | `—` | `0x1166ac4` | `0x1155bcd` | No | No |  |
| `FUN_01166a8e` | `—` | `0x1166a8e` | `0x1155bec` | No | No |  |
| `FUN_01154320` | `—` | `0x1154320` | `0x1155bfe` | No | No |  |
| `FUN_01155c73` | `—` | `0x1155c73` | `0x1155c0d` | No | No |  |
| `FUN_01155c73` | `—` | `0x1155c73` | `0x1155c30` | No | No |  |
| `FUN_01155ca2` | `—` | `0x1155ca2` | `0x1155c3c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115425c` | FUN_01154220 | — | UNCONDITIONAL_CALL | Yes | Yes |
