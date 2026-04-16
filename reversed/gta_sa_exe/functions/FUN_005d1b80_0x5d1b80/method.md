# Function: `FUN_005d1b80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d1b80` |
| **Signature** | `undefined FUN_005d1b80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5d1b80\n0x5d1b8f"]
    BB1["Block 1\n0x5d1b98\n0x5d1b9f"]
    BB2["Block 2\n0x5d1ba8\n0x5d1ba8"]
    BB3["Block 3\n0x5d1ba1\n0x5d1ba6"]
    BB4["Block 4\n0x5d1b91\n0x5d1b96"]
    BB5["Block 5\n0x5d1bad\n0x5d1bfb"]
    BB6["Block 6\n0x5d1bfd\n0x5d1c0b"]
    BB7["Block 7\n0x5d1c0e\n0x5d1e98"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d1b80 | 0x5d1b8f | 0 | 2 |
| 1 | 0x5d1b98 | 0x5d1b9f | 1 | 2 |
| 2 | 0x5d1ba8 | 0x5d1ba8 | 1 | 1 |
| 3 | 0x5d1ba1 | 0x5d1ba6 | 1 | 1 |
| 4 | 0x5d1b91 | 0x5d1b96 | 1 | 1 |
| 5 | 0x5d1bad | 0x5d1bfb | 3 | 2 |
| 6 | 0x5d1bfd | 0x5d1c0b | 1 | 1 |
| 7 | 0x5d1c0e | 0x5d1e98 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `pcVar3` | local | 4 |
| `uStack_9` | local | 8 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x718600, 8) |
| call_arg | callee: (ram, 0x69f910, 8) |
| call_arg | callee: (ram, 0x718690, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x69f910, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5d0f50, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x10000151, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x10000155, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x10000171, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x1000018d, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x100001a5, 4) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_005d1b80["FUN_005d1b80"]
    FUN_005d17b0_caller["FUN_005d17b0"]
    FUN_005d17b0_caller --> FUN_005d1b80
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_005d1b80 -->|"call"| FUN_006a0050_callee
    FUN_00718600_callee["FUN_00718600"]
    FUN_005d1b80 -->|"call"| FUN_00718600_callee
    FUN_0069f910_callee["FUN_0069f910"]
    FUN_005d1b80 -->|"call"| FUN_0069f910_callee
    FUN_00718690_callee["FUN_00718690"]
    FUN_005d1b80 -->|"call"| FUN_00718690_callee
    FUN_0069f910_callee["FUN_0069f910"]
    FUN_005d1b80 -->|"call"| FUN_0069f910_callee
    FUN_005d0f50_callee["FUN_005d0f50"]
    FUN_005d1b80 -->|"call"| FUN_005d0f50_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_005d1b80 -->|"call"| FUN_0053fb70_callee
    None_callee[""]
    FUN_005d1b80 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d17b0` | `—` | `0x5d17b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x5d1bb2` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x5d1bd6` | No | No |  |
| `FUN_0069f910` | `—` | `0x69f910` | `0x5d1be5` | No | No |  |
| `FUN_00718690` | `—` | `0x718690` | `0x5d1beb` | No | No |  |
| `FUN_0069f910` | `—` | `0x69f910` | `0x5d1c06` | No | No |  |
| `FUN_005d0f50` | `—` | `0x5d0f50` | `0x5d1c12` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x5d1cd0` | No | No |  |
| `0x85811c` | `—` | `0x85811c` | `0x5d1e54` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d18b0` | FUN_005d17b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d14ae` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb78a00` | — | FUN_005d1b80 | — | READ | Yes | Yes |
