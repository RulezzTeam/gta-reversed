# Function: `FUN_007c1d80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c1d80` |
| **Signature** | `undefined FUN_007c1d80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x7c1d80\n0x7c1d9c"]
    BB1["Block 1\n0x7c1dbf\n0x7c1dc2"]
    BB2["Block 2\n0x7c1e72\n0x7c1e75"]
    BB3["Block 3\n0x7c1e77\n0x7c1e8d"]
    BB4["Block 4\n0x7c1dc8\n0x7c1e6d"]
    BB5["Block 5\n0x7c1d9e\n0x7c1da1"]
    BB6["Block 6\n0x7c1da7\n0x7c1dba"]
    BB7["Block 7\n0x7c1e92\n0x7c1ea7"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"fallthrough"| BB1
    BB4 -->|"fallthrough"| BB1
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c1d80 | 0x7c1d9c | 0 | 2 |
| 1 | 0x7c1dbf | 0x7c1dc2 | 3 | 2 |
| 2 | 0x7c1e72 | 0x7c1e75 | 1 | 2 |
| 3 | 0x7c1e77 | 0x7c1e8d | 1 | 1 |
| 4 | 0x7c1dc8 | 0x7c1e6d | 1 | 1 |
| 5 | 0x7c1d9e | 0x7c1da1 | 1 | 2 |
| 6 | 0x7c1da7 | 0x7c1dba | 1 | 1 |
| 7 | 0x7c1e92 | 0x7c1ea7 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar10` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `param_3` | param | 4 |
| `puVar1` | local | 4 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |
| `uVar5` | local | 1 |
| `uVar6` | local | 1 |
| `uVar7` | local | 2 |
| `uVar8` | local | 1 |
| `uVar9` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | ulonglong * |
| parameter | param_3 | int |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76626b, 8) |
| call_arg | callee: (const, 0xe5, 4) |
| call_arg | callee: (const, 0xe5, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0xf1, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007c1d80["FUN_007c1d80"]
    FUN_0076626b_callee["FUN_0076626b"]
    FUN_007c1d80 -->|"call"| FUN_0076626b_callee
    None_callee[""]
    FUN_007c1d80 -->|"call"| None_callee
    None_callee[""]
    FUN_007c1d80 -->|"call"| None_callee
    None_callee[""]
    FUN_007c1d80 -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0076626b` | `—` | `0x76626b` | `0x7c1db5` | No | No |  |
| `(const, 0xe5, 4)` | `—` | `(const, 0xe5, 4)` | `0x7c1e4f` | No | No |  |
| `(const, 0xe5, 4)` | `—` | `(const, 0xe5, 4)` | `0x7c1e53` | No | No |  |
| `(const, 0xf1, 4)` | `—` | `(const, 0xf1, 4)` | `0x7c1ea5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7aca1f` | FUN_007ac82a | — | DATA | No | Yes |
