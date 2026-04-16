# Function: `FUN_004e4f70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e4f70` |
| **Signature** | `undefined FUN_004e4f70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x4e4f70\n0x4e4f7b"]
    BB1["Block 1\n0x4e4f81\n0x4e4f88"]
    BB2["Block 2\n0x4e4f8e\n0x4e4f95"]
    BB3["Block 3\n0x4e4f9b\n0x4e4fa0"]
    BB4["Block 4\n0x4e4fa6\n0x4e4fae"]
    BB5["Block 5\n0x4e4fb0\n0x4e4fb6"]
    BB6["Block 6\n0x4e4fbc\n0x4e4fc4"]
    BB7["Block 7\n0x4e4fca\n0x4e4fd1"]
    BB8["Block 8\n0x4e4fd7\n0x4e4fe0"]
    BB9["Block 9\n0x4e5000\n0x4e500c"]
    BB10["Block 10\n0x4e50d8\n0x4e50d9"]
    BB11["Block 11\n0x4e5012\n0x4e5016"]
    BB12["Block 12\n0x4e50d8\n0x4e50d9"]
    BB13["Block 13\n0x4e4fe2\n0x4e4fe9"]
    BB14["Block 14\n0x4e4feb\n0x4e4ff3"]
    BB15["Block 15\n0x4e50d8\n0x4e50d9"]
    BB16["Block 16\n0x4e4ff9\n0x4e4ffe"]
    BB17["Block 17\n0x4e501c\n0x4e502a"]
    BB18["Block 18\n0x4e5030\n0x4e5067"]
    BB19["Block 19\n0x4e5069\n0x4e5072"]
    BB20["Block 20\n0x4e5074\n0x4e5082"]
    BB21["Block 21\n0x4e5084\n0x4e5084"]
    BB22["Block 22\n0x4e508b\n0x4e5096"]
    BB23["Block 23\n0x4e5098\n0x4e50a4"]
    BB24["Block 24\n0x4e50aa\n0x4e50bc"]
    BB25["Block 25\n0x4e50be\n0x4e50be"]
    BB26["Block 26\n0x4e50c5\n0x4e50d2"]
    BB27["Block 27\n0x4e50d8\n0x4e50d9"]
    BB0 -->|"branch false"| BB27
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB27
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB27
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB27
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB27
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB27
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB27
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB13
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB27
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB27
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB27
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB27
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e4f70 | 0x4e4f7b | 0 | 2 |
| 1 | 0x4e4f81 | 0x4e4f88 | 1 | 2 |
| 2 | 0x4e4f8e | 0x4e4f95 | 1 | 2 |
| 3 | 0x4e4f9b | 0x4e4fa0 | 1 | 2 |
| 4 | 0x4e4fa6 | 0x4e4fae | 1 | 2 |
| 5 | 0x4e4fb0 | 0x4e4fb6 | 1 | 2 |
| 6 | 0x4e4fbc | 0x4e4fc4 | 2 | 2 |
| 7 | 0x4e4fca | 0x4e4fd1 | 1 | 2 |
| 8 | 0x4e4fd7 | 0x4e4fe0 | 1 | 2 |
| 9 | 0x4e5000 | 0x4e500c | 1 | 2 |
| 10 | 0x4e50d8 | 0x4e50d9 | 1 | 0 |
| 11 | 0x4e5012 | 0x4e5016 | 1 | 2 |
| 12 | 0x4e50d8 | 0x4e50d9 | 1 | 0 |
| 13 | 0x4e4fe2 | 0x4e4fe9 | 1 | 2 |
| 14 | 0x4e4feb | 0x4e4ff3 | 1 | 2 |
| 15 | 0x4e50d8 | 0x4e50d9 | 1 | 0 |
| 16 | 0x4e4ff9 | 0x4e4ffe | 2 | 1 |
| 17 | 0x4e501c | 0x4e502a | 2 | 2 |
| 18 | 0x4e5030 | 0x4e5067 | 1 | 2 |
| 19 | 0x4e5069 | 0x4e5072 | 1 | 2 |
| 20 | 0x4e5074 | 0x4e5082 | 1 | 2 |
| 21 | 0x4e5084 | 0x4e5084 | 1 | 1 |
| 22 | 0x4e508b | 0x4e5096 | 4 | 2 |
| 23 | 0x4e5098 | 0x4e50a4 | 1 | 1 |
| 24 | 0x4e50aa | 0x4e50bc | 2 | 2 |
| 25 | 0x4e50be | 0x4e50be | 1 | 1 |
| 26 | 0x4e50c5 | 0x4e50d2 | 2 | 1 |
| 27 | 0x4e50d8 | 0x4e50d9 | 9 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `sVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | undefined1 |
| parameter | param_4 | undefined1 |
| parameter | param_1 | int |
| parameter | param_3 | char |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4076a0, 8) |
| call_arg | callee: (ram, 0x4e4950, 8) |
| call_arg | callee: (ram, 0x4e4400, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4d9e10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4e4840, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e4f70["FUN_004e4f70"]
    thunk_FUN_0156d7a0_callee["thunk_FUN_0156d7a0"]
    FUN_004e4f70 -->|"call"| thunk_FUN_0156d7a0_callee
    FUN_004e4950_callee["FUN_004e4950"]
    FUN_004e4f70 -->|"call"| FUN_004e4950_callee
    FUN_004e4400_callee["FUN_004e4400"]
    FUN_004e4f70 -->|"call"| FUN_004e4400_callee
    thunk_FUN_00401a99_callee["thunk_FUN_00401a99"]
    FUN_004e4f70 -->|"call"| thunk_FUN_00401a99_callee
    FUN_004e4840_callee["FUN_004e4840"]
    FUN_004e4f70 -->|"call"| FUN_004e4840_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0156d7a0` | `—` | `0x4076a0` | `0x4e4fca` | No | Yes | FUN_0156d7a0 |
| `FUN_004e4950` | `—` | `0x4e4950` | `0x4e5002` | No | No |  |
| `FUN_004e4400` | `—` | `0x4e4400` | `0x4e5023` | No | No |  |
| `thunk_FUN_00401a99` | `—` | `0x4d9e10` | `0x4e5074` | No | Yes | FUN_00401a99 |
| `FUN_004e4840` | `—` | `0x4e4840` | `0x4e50d2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85f314` | — | — | DATA | No | Yes |
