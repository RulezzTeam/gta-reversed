# Function: `FUN_01241d50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1241d50` |
| **Signature** | `undefined FUN_01241d50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x1241d50\n0x1241dda"]
    BB1["Block 1\n0x1241ded\n0x1241e0a"]
    BB2["Block 2\n0x1241ea8\n0x1241ee8"]
    BB3["Block 3\n0x1241e10\n0x1241e24"]
    BB4["Block 4\n0x1241e26\n0x1241e9e"]
    BB5["Block 5\n0x1241ddc\n0x1241ea3"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1241d50 | 0x1241dda | 0 | 1 |
| 1 | 0x1241ded | 0x1241e0a | 2 | 2 |
| 2 | 0x1241ea8 | 0x1241ee8 | 1 | 0 |
| 3 | 0x1241e10 | 0x1241e24 | 1 | 2 |
| 4 | 0x1241e26 | 0x1241e9e | 1 | 1 |
| 5 | 0x1241ddc | 0x1241ea3 | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar4` | local | 1 |
| `piVar3` | local | 1 |
| `puStack_140` | local | 37 |
| `puStack_144` | local | 27 |
| `puStack_c` | local | 23 |
| `puVar2` | local | 2 |
| `pvStack_10` | local | 23 |
| `uStack_14` | local | 17 |
| `uStack_148` | local | 25 |
| `uStack_8` | local | 23 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12432b0, 8) |
| call_arg | callee: (ram, 0x1242df0, 8) |
| call_arg | callee: (ram, 0x12431c0, 8) |
| call_arg | callee: (ram, 0x1242df0, 8) |
| call_arg | callee: (ram, 0x1241ef0, 8) |
| call_arg | callee: (ram, 0x1242b50, 8) |
| call_arg | callee: (ram, 0x12433a0, 8) |
| call_arg | callee: (ram, 0x11696c0, 8) |
| call_arg | callee: (ram, 0x12432d0, 8) |
| call_arg | callee: (ram, 0x1243380, 8) |
| call_arg | callee: (ram, 0x12431c0, 8) |
| call_arg | callee: (ram, 0x1243380, 8) |
| call_arg | callee: (ram, 0x1242df0, 8) |
| call_arg | callee: (ram, 0x12431c0, 8) |
| call_arg | callee: (ram, 0x1242df0, 8) |
| call_arg | callee: (ram, 0x1243070, 8) |
| call_arg | callee: (ram, 0x1241ef0, 8) |
| call_arg | callee: (ram, 0x1241ef0, 8) |
| call_arg | callee: (ram, 0x12363d0, 8) |
| call_arg | callee: (ram, 0x1241ef0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01241d50["FUN_01241d50"]
    FUN_01242300_caller["FUN_01242300"]
    FUN_01242300_caller --> FUN_01241d50
    FUN_012432b0_callee["FUN_012432b0"]
    FUN_01241d50 -->|"call"| FUN_012432b0_callee
    FUN_01242df0_callee["FUN_01242df0"]
    FUN_01241d50 -->|"call"| FUN_01242df0_callee
    FUN_012431c0_callee["FUN_012431c0"]
    FUN_01241d50 -->|"call"| FUN_012431c0_callee
    FUN_01242df0_callee["FUN_01242df0"]
    FUN_01241d50 -->|"call"| FUN_01242df0_callee
    FUN_01241ef0_callee["FUN_01241ef0"]
    FUN_01241d50 -->|"call"| FUN_01241ef0_callee
    FUN_01242b50_callee["FUN_01242b50"]
    FUN_01241d50 -->|"call"| FUN_01242b50_callee
    FUN_012433a0_callee["FUN_012433a0"]
    FUN_01241d50 -->|"call"| FUN_012433a0_callee
    FUN_011696c0_callee["FUN_011696c0"]
    FUN_01241d50 -->|"call"| FUN_011696c0_callee
    const_iterator__operator___callee["const_iterator::operator!="]
    FUN_01241d50 -->|"call"| const_iterator__operator___callee
    FUN_01243380_callee["FUN_01243380"]
    FUN_01241d50 -->|"call"| FUN_01243380_callee
    FUN_012431c0_callee["FUN_012431c0"]
    FUN_01241d50 -->|"call"| FUN_012431c0_callee
    FUN_01243380_callee["FUN_01243380"]
    FUN_01241d50 -->|"call"| FUN_01243380_callee
    FUN_01242df0_callee["FUN_01242df0"]
    FUN_01241d50 -->|"call"| FUN_01242df0_callee
    FUN_012431c0_callee["FUN_012431c0"]
    FUN_01241d50 -->|"call"| FUN_012431c0_callee
    FUN_01242df0_callee["FUN_01242df0"]
    FUN_01241d50 -->|"call"| FUN_01242df0_callee
    FUN_01243070_callee["FUN_01243070"]
    FUN_01241d50 -->|"call"| FUN_01243070_callee
    FUN_01241ef0_callee["FUN_01241ef0"]
    FUN_01241d50 -->|"call"| FUN_01241ef0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01242300` | `—` | `0x1242300` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012432b0` | `—` | `0x12432b0` | `0x1241d78` | No | No |  |
| `FUN_01242df0` | `—` | `0x1242df0` | `0x1241d85` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x1241da9` | No | No |  |
| `FUN_01242df0` | `—` | `0x1242df0` | `0x1241db2` | No | No |  |
| `FUN_01241ef0` | `—` | `0x1241ef0` | `0x1241dc1` | No | No |  |
| `FUN_01242b50` | `—` | `0x1242b50` | `0x1241dd0` | No | No |  |
| `FUN_012433a0` | `—` | `0x12433a0` | `0x1241de8` | No | No |  |
| `FUN_011696c0` | `—` | `0x11696c0` | `0x1241df7` | No | No |  |
| `const_iterator::operator!=` | `const_iterator` | `0x12432d0` | `0x1241e00` | No | No |  |
| `FUN_01243380` | `—` | `0x1243380` | `0x1241e13` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x1241e1d` | No | No |  |
| `FUN_01243380` | `—` | `0x1243380` | `0x1241e29` | No | No |  |
| `FUN_01242df0` | `—` | `0x1242df0` | `0x1241e37` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x1241e58` | No | No |  |
| `FUN_01242df0` | `—` | `0x1242df0` | `0x1241e69` | No | No |  |
| `FUN_01243070` | `—` | `0x1243070` | `0x1241e7e` | No | No |  |
| `FUN_01241ef0` | `—` | `0x1241ef0` | `0x1241e8f` | No | No |  |
| `FUN_01241ef0` | `—` | `0x1241ef0` | `0x1241e9e` | No | No |  |
| `FUN_012363d0` | `—` | `0x12363d0` | `0x1241eb9` | No | No |  |
| `FUN_01241ef0` | `—` | `0x1241ef0` | `0x1241ecf` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x124256e` | FUN_01242300 | — | UNCONDITIONAL_CALL | Yes | Yes |
