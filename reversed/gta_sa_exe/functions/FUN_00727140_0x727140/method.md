# Function: `FUN_00727140`

| Property | Value |
| -------- | ----- |
| **Address** | `0x727140` |
| **Signature** | `undefined FUN_00727140(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x727140\n0x72714b"]
    BB1["Block 1\n0x727151\n0x727197"]
    BB2["Block 2\n0x7271a9\n0x7271b6"]
    BB3["Block 3\n0x727199\n0x7271a7"]
    BB4["Block 4\n0x7271b7\n0x7271d0"]
    BB5["Block 5\n0x7271d2\n0x72721d"]
    BB6["Block 6\n0x727224\n0x727226"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x727140 | 0x72714b | 0 | 2 |
| 1 | 0x727151 | 0x727197 | 1 | 2 |
| 2 | 0x7271a9 | 0x7271b6 | 1 | 1 |
| 3 | 0x727199 | 0x7271a7 | 1 | 1 |
| 4 | 0x7271b7 | 0x7271d0 | 2 | 2 |
| 5 | 0x7271d2 | 0x72721d | 1 | 1 |
| 6 | 0x727224 | 0x727226 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 1 |
| `iVar4` | local | 1 |
| `uStack_4` | local | 10 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x51a560, 8) |
| call_arg | callee: (ram, 0x70f9b0, 8) |
| call_arg | callee: (ram, 0x7ee340, 8) |
| call_arg | callee: (ram, 0x619450, 8) |
| call_arg | callee: (ram, 0x734650, 8) |
| call_arg | callee: (ram, 0x53df40, 8) |
| call_arg | callee: (ram, 0x732f30, 8) |
| call_arg | callee: (ram, 0x53e8d0, 8) |
| call_arg | callee: (ram, 0x7ee180, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x51a5a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00727140["FUN_00727140"]
    FUN_0053e920_caller["FUN_0053e920"]
    FUN_0053e920_caller --> FUN_00727140
    FUN_0051a560_callee["FUN_0051a560"]
    FUN_00727140 -->|"call"| FUN_0051a560_callee
    FUN_0070f9b0_callee["FUN_0070f9b0"]
    FUN_00727140 -->|"call"| FUN_0070f9b0_callee
    FUN_007ee340_callee["FUN_007ee340"]
    FUN_00727140 -->|"call"| FUN_007ee340_callee
    thunk_FUN_00745210_callee["thunk_FUN_00745210"]
    FUN_00727140 -->|"call"| thunk_FUN_00745210_callee
    FUN_00734650_callee["FUN_00734650"]
    FUN_00727140 -->|"call"| FUN_00734650_callee
    FUN_0053df40_callee["FUN_0053df40"]
    FUN_00727140 -->|"call"| FUN_0053df40_callee
    FUN_00732f30_callee["FUN_00732f30"]
    FUN_00727140 -->|"call"| FUN_00732f30_callee
    FUN_0053e8d0_callee["FUN_0053e8d0"]
    FUN_00727140 -->|"call"| FUN_0053e8d0_callee
    FUN_007ee180_callee["FUN_007ee180"]
    FUN_00727140 -->|"call"| FUN_007ee180_callee
    FUN_0051a5a0_callee["FUN_0051a5a0"]
    FUN_00727140 -->|"call"| FUN_0051a5a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053e920` | `—` | `0x53e920` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0051a560` | `—` | `0x51a560` | `0x72717a` | No | No |  |
| `FUN_0070f9b0` | `—` | `0x70f9b0` | `0x727190` | No | No |  |
| `FUN_007ee340` | `—` | `0x7ee340` | `0x7271b7` | No | No |  |
| `thunk_FUN_00745210` | `—` | `0x619450` | `0x7271c6` | No | Yes | FUN_00745210 |
| `FUN_00734650` | `—` | `0x734650` | `0x7271d9` | No | No |  |
| `FUN_0053df40` | `—` | `0x53df40` | `0x7271de` | No | No |  |
| `FUN_00732f30` | `—` | `0x732f30` | `0x7271e3` | No | No |  |
| `FUN_0053e8d0` | `—` | `0x53e8d0` | `0x7271ed` | No | No |  |
| `FUN_007ee180` | `—` | `0x7ee180` | `0x7271fe` | No | No |  |
| `FUN_0051a5a0` | `—` | `0x51a5a0` | `0x72721d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53ea12` | FUN_0053e920 | — | UNCONDITIONAL_CALL | Yes | Yes |
