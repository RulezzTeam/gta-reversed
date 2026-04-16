# Function: `FUN_0156cbc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x156cbc0` |
| **Signature** | `undefined FUN_0156cbc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.HOODLUM` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x156cbc0\n0x156cc3f"]
    BB1["Block 1\n0x156cc44\n0x156cc4f"]
    BB2["Block 2\n0x156cc51\n0x156cc53"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x156cbc0 | 0x156cc3f | 0 | 1 |
| 1 | 0x156cc44 | 0x156cc4f | 2 | 2 |
| 2 | 0x156cc51 | 0x156cc53 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40f9e0, 8) |
| call_arg | callee: (ram, 0x40f9e0, 8) |
| call_arg | callee: (ram, 0x40f9e0, 8) |
| call_arg | callee: (ram, 0x40f9e0, 8) |
| call_arg | callee: (ram, 0x40f9e0, 8) |
| call_arg | callee: (ram, 0x40f9e0, 8) |
| call_arg | callee: (ram, 0x40f9e0, 8) |
| call_arg | callee: (ram, 0x40f9e0, 8) |
| call_arg | callee: (ram, 0x40f9e0, 8) |
| call_arg | callee: (ram, 0x40f9e0, 8) |
| call_arg | callee: (ram, 0x40f9e0, 8) |
| call_arg | callee: (ram, 0x40f9e0, 8) |
| call_arg | callee: (ram, 0x40f9e0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0156cbc0["FUN_0156cbc0"]
    FUN_0040f9e0_callee["FUN_0040f9e0"]
    FUN_0156cbc0 -->|"call"| FUN_0040f9e0_callee
    FUN_0040f9e0_callee["FUN_0040f9e0"]
    FUN_0156cbc0 -->|"call"| FUN_0040f9e0_callee
    FUN_0040f9e0_callee["FUN_0040f9e0"]
    FUN_0156cbc0 -->|"call"| FUN_0040f9e0_callee
    FUN_0040f9e0_callee["FUN_0040f9e0"]
    FUN_0156cbc0 -->|"call"| FUN_0040f9e0_callee
    FUN_0040f9e0_callee["FUN_0040f9e0"]
    FUN_0156cbc0 -->|"call"| FUN_0040f9e0_callee
    FUN_0040f9e0_callee["FUN_0040f9e0"]
    FUN_0156cbc0 -->|"call"| FUN_0040f9e0_callee
    FUN_0040f9e0_callee["FUN_0040f9e0"]
    FUN_0156cbc0 -->|"call"| FUN_0040f9e0_callee
    FUN_0040f9e0_callee["FUN_0040f9e0"]
    FUN_0156cbc0 -->|"call"| FUN_0040f9e0_callee
    FUN_0040f9e0_callee["FUN_0040f9e0"]
    FUN_0156cbc0 -->|"call"| FUN_0040f9e0_callee
    FUN_0040f9e0_callee["FUN_0040f9e0"]
    FUN_0156cbc0 -->|"call"| FUN_0040f9e0_callee
    FUN_0040f9e0_callee["FUN_0040f9e0"]
    FUN_0156cbc0 -->|"call"| FUN_0040f9e0_callee
    FUN_0040f9e0_callee["FUN_0040f9e0"]
    FUN_0156cbc0 -->|"call"| FUN_0040f9e0_callee
    FUN_0040f9e0_callee["FUN_0040f9e0"]
    FUN_0156cbc0 -->|"call"| FUN_0040f9e0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040f9e0` | `—` | `0x40f9e0` | `0x156cbc7` | No | No |  |
| `FUN_0040f9e0` | `—` | `0x40f9e0` | `0x156cbd1` | No | No |  |
| `FUN_0040f9e0` | `—` | `0x40f9e0` | `0x156cbdb` | No | No |  |
| `FUN_0040f9e0` | `—` | `0x40f9e0` | `0x156cbe5` | No | No |  |
| `FUN_0040f9e0` | `—` | `0x40f9e0` | `0x156cbef` | No | No |  |
| `FUN_0040f9e0` | `—` | `0x40f9e0` | `0x156cbf9` | No | No |  |
| `FUN_0040f9e0` | `—` | `0x40f9e0` | `0x156cc03` | No | No |  |
| `FUN_0040f9e0` | `—` | `0x40f9e0` | `0x156cc0d` | No | No |  |
| `FUN_0040f9e0` | `—` | `0x40f9e0` | `0x156cc17` | No | No |  |
| `FUN_0040f9e0` | `—` | `0x40f9e0` | `0x156cc21` | No | No |  |
| `FUN_0040f9e0` | `—` | `0x40f9e0` | `0x156cc2b` | No | No |  |
| `FUN_0040f9e0` | `—` | `0x40f9e0` | `0x156cc35` | No | No |  |
| `FUN_0040f9e0` | `—` | `0x40f9e0` | `0x156cc46` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x41b360` | thunk_FUN_0156cbc0 | — | UNCONDITIONAL_JUMP | No | Yes |
