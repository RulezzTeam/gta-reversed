# Function: `FUN_00439c70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x439c70` |
| **Signature** | `undefined FUN_00439c70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x439c70\n0x439c9a"]
    BB1["Block 1\n0x439ca0\n0x439cad"]
    BB2["Block 2\n0x439cb3\n0x439cbd"]
    BB3["Block 3\n0x439cc0\n0x439cd0"]
    BB4["Block 4\n0x439cd6\n0x439cda"]
    BB5["Block 5\n0x439cdc\n0x439ce5"]
    BB6["Block 6\n0x439ce7\n0x439d53"]
    BB7["Block 7\n0x439d58\n0x439d5a"]
    BB8["Block 8\n0x439d64\n0x439d72"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x439c70 | 0x439c9a | 0 | 2 |
| 1 | 0x439ca0 | 0x439cad | 1 | 2 |
| 2 | 0x439cb3 | 0x439cbd | 1 | 1 |
| 3 | 0x439cc0 | 0x439cd0 | 2 | 2 |
| 4 | 0x439cd6 | 0x439cda | 1 | 2 |
| 5 | 0x439cdc | 0x439ce5 | 1 | 2 |
| 6 | 0x439ce7 | 0x439d53 | 1 | 1 |
| 7 | 0x439d58 | 0x439d5a | 4 | 2 |
| 8 | 0x439d64 | 0x439d72 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `appuStack_24` | local | 12 |
| `cVar3` | local | 1 |
| `iVar1` | local | 1 |
| `iVar5` | local | 3 |
| `iVar6` | local | 3 |
| `piVar2` | local | 1 |
| `puStack_8` | local | 10 |
| `pvStack_c` | local | 11 |
| `uStack_16` | local | 11 |
| `uStack_4` | local | 12 |
| `uVar4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x608830, 8) |
| call_arg | callee: (ram, 0x608da0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x4af820, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x4af890, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00439c70["FUN_00439c70"]
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_00439c70 -->|"call"| FUN_005df8f0_callee
    FUN_00608830_callee["FUN_00608830"]
    FUN_00439c70 -->|"call"| FUN_00608830_callee
    FUN_00608da0_callee["FUN_00608da0"]
    FUN_00439c70 -->|"call"| FUN_00608da0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00439c70 -->|"call"| FUN_0056e210_callee
    FUN_004af820_callee["FUN_004af820"]
    FUN_00439c70 -->|"call"| FUN_004af820_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_00439c70 -->|"call"| FUN_004ab420_callee
    FUN_004af890_callee["FUN_004af890"]
    FUN_00439c70 -->|"call"| FUN_004af890_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x439cde` | No | No |  |
| `FUN_00608830` | `—` | `0x608830` | `0x439ce9` | No | No |  |
| `FUN_00608da0` | `—` | `0x608da0` | `0x439cfa` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x439d01` | No | No |  |
| `FUN_004af820` | `—` | `0x4af820` | `0x439d0e` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x439d3a` | No | No |  |
| `FUN_004af890` | `—` | `0x4af890` | `0x439d53` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8a5b94` | — | — | DATA | No | Yes |
| `0x439e2d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439e47` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00439c70 | — | READ | Yes | Yes |
