# Function: `FUN_0065fdd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65fdd0` |
| **Signature** | `undefined FUN_0065fdd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x65fdd0\n0x65fe0f"]
    BB1["Block 1\n0x65fe15\n0x65fe18"]
    BB2["Block 2\n0x65fec2\n0x65fece"]
    BB3["Block 3\n0x65fe1e\n0x65fe21"]
    BB4["Block 4\n0x65fe23\n0x65fe26"]
    BB5["Block 5\n0x65fe92\n0x65fec0"]
    BB6["Block 6\n0x65fe28\n0x65fe2b"]
    BB7["Block 7\n0x65fe3b\n0x65fe3e"]
    BB8["Block 8\n0x65fe40\n0x65fe62"]
    BB9["Block 9\n0x65fe2d\n0x65fe39"]
    BB10["Block 10\n0x65fe6e\n0x65fe8f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB10
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB10
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65fdd0 | 0x65fe0f | 0 | 2 |
| 1 | 0x65fe15 | 0x65fe18 | 1 | 2 |
| 2 | 0x65fec2 | 0x65fece | 2 | 1 |
| 3 | 0x65fe1e | 0x65fe21 | 1 | 2 |
| 4 | 0x65fe23 | 0x65fe26 | 1 | 2 |
| 5 | 0x65fe92 | 0x65fec0 | 2 | 1 |
| 6 | 0x65fe28 | 0x65fe2b | 1 | 2 |
| 7 | 0x65fe3b | 0x65fe3e | 1 | 2 |
| 8 | 0x65fe40 | 0x65fe62 | 1 | 1 |
| 9 | 0x65fe2d | 0x65fe39 | 1 | 1 |
| 10 | 0x65fe6e | 0x65fe8f | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar3` | local | 6 |
| `fVar4` | local | 6 |
| `fVar5` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `pfVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53cbe0, 8) |
| call_arg | callee: (ram, 0x53cb50, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0065fdd0["FUN_0065fdd0"]
    FUN_0053cbe0_callee["FUN_0053cbe0"]
    FUN_0065fdd0 -->|"call"| FUN_0053cbe0_callee
    FUN_0053cb50_callee["FUN_0053cb50"]
    FUN_0065fdd0 -->|"call"| FUN_0053cb50_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053cbe0` | `—` | `0x53cbe0` | `0x65fe74` | No | No |  |
| `FUN_0053cb50` | `—` | `0x53cb50` | `0x65fe82` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x663b90` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x663c34` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
