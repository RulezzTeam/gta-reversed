# Function: `FUN_008289f5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8289f5` |
| **Signature** | `undefined FUN_008289f5(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x8289f5\n0x828a0d"]
    BB1["Block 1\n0x828a0f\n0x828a16"]
    BB2["Block 2\n0x828a18\n0x828a2d"]
    BB3["Block 3\n0x828a2f\n0x828a36"]
    BB4["Block 4\n0x828a38\n0x828a40"]
    BB5["Block 5\n0x828a45\n0x828a4b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8289f5 | 0x828a0d | 0 | 2 |
| 1 | 0x828a0f | 0x828a16 | 1 | 1 |
| 2 | 0x828a18 | 0x828a2d | 2 | 2 |
| 3 | 0x828a2f | 0x828a36 | 1 | 2 |
| 4 | 0x828a38 | 0x828a40 | 1 | 1 |
| 5 | 0x828a45 | 0x828a4b | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 2 |
| `in_AC` | local | 1 |
| `in_AF` | local | 1 |
| `in_ID` | local | 1 |
| `in_IF` | local | 1 |
| `in_NT` | local | 1 |
| `in_TF` | local | 1 |
| `in_VIF` | local | 1 |
| `in_VIP` | local | 1 |
| `uStack_8` | local | 4 |
| `uVar1` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x2e, 4) |
| call_arg | callee: (ram, 0x8289c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_008289f5["FUN_008289f5"]
    None_callee[""]
    FUN_008289f5 -->|"call"| None_callee
    FUN_008289c0_callee["FUN_008289c0"]
    FUN_008289f5 -->|"call"| FUN_008289c0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x2e, 4)` | `—` | `(const, 0x2e, 4)` | `0x828a16` | No | No |  |
| `FUN_008289c0` | `—` | `0x8289c0` | `0x828a2f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8a5a24` | — | — | DATA | No | Yes |
