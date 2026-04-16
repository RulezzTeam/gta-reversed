# Function: `FUN_00811b90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x811b90` |
| **Signature** | `undefined FUN_00811b90(void)` |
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
    BB0["Block 0\n0x811b90\n0x811ba7"]
    BB1["Block 1\n0x811bab\n0x811bb2"]
    BB2["Block 2\n0x811bb4\n0x811bc6"]
    BB3["Block 3\n0x811bc8\n0x811bd3"]
    BB4["Block 4\n0x811bd5\n0x811bd5"]
    BB5["Block 5\n0x811bdb\n0x811bdf"]
    BB6["Block 6\n0x811ba9\n0x811baa"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x811b90 | 0x811ba7 | 0 | 2 |
| 1 | 0x811bab | 0x811bb2 | 1 | 2 |
| 2 | 0x811bb4 | 0x811bc6 | 1 | 2 |
| 3 | 0x811bc8 | 0x811bd3 | 1 | 2 |
| 4 | 0x811bd5 | 0x811bd5 | 1 | 1 |
| 5 | 0x811bdb | 0x811bdf | 4 | 0 |
| 6 | 0x811ba9 | 0x811baa | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar3` | local | 2 |
| `param_1` | param | 3 |
| `param_3` | param | 3 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ed540, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x816270, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00811b90["FUN_00811b90"]
    FUN_007ed540_callee["FUN_007ed540"]
    FUN_00811b90 -->|"call"| FUN_007ed540_callee
    FUN_00816270_callee["FUN_00816270"]
    FUN_00811b90 -->|"call"| FUN_00816270_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ed540` | `—` | `0x7ed540` | `0x811b9d` | No | No |  |
| `FUN_00816270` | `—` | `0x816270` | `0x811bc9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x810b8e` | FUN_00810aa0 | — | DATA | No | Yes |
