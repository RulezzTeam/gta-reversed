# Function: `FUN_0052d260`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52d260` |
| **Signature** | `undefined FUN_0052d260(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x52d260\n0x52da2b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52d260 | 0x52da2b | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x718600, 8) |
| call_arg | callee: (ram, 0x69db70, 8) |
| call_arg | callee: (ram, 0x718600, 8) |
| call_arg | callee: (ram, 0x69db70, 8) |
| call_arg | callee: (ram, 0x718600, 8) |
| call_arg | callee: (ram, 0x69db70, 8) |
| call_arg | callee: (ram, 0x718600, 8) |
| call_arg | callee: (ram, 0x69db70, 8) |
| call_arg | callee: (ram, 0x718600, 8) |
| call_arg | callee: (ram, 0x69db70, 8) |
| call_arg | callee: (ram, 0x718600, 8) |
| call_arg | callee: (ram, 0x69db70, 8) |
| call_arg | callee: (ram, 0x718600, 8) |
| call_arg | callee: (ram, 0x69db70, 8) |
| call_arg | callee: (ram, 0x718600, 8) |
| call_arg | callee: (ram, 0x69db70, 8) |
| call_arg | callee: (ram, 0x718600, 8) |
| call_arg | callee: (ram, 0x69db70, 8) |
| call_arg | callee: (ram, 0x718600, 8) |
| call_arg | callee: (ram, 0x69db70, 8) |
| call_arg | callee: (ram, 0x718600, 8) |
| call_arg | callee: (ram, 0x69db70, 8) |
| call_arg | callee: (ram, 0x718600, 8) |
| call_arg | callee: (ram, 0x69db70, 8) |
| call_arg | callee: (ram, 0x718600, 8) |
| call_arg | callee: (ram, 0x69db70, 8) |
| call_arg | callee: (ram, 0x718600, 8) |
| call_arg | callee: (ram, 0x69db70, 8) |
| call_arg | callee: (ram, 0x718600, 8) |
| call_arg | callee: (ram, 0x69db70, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0052d260["FUN_0052d260"]
    FUN_00531ee0_caller["FUN_00531ee0"]
    FUN_00531ee0_caller --> FUN_0052d260
    FUN_00718600_callee["FUN_00718600"]
    FUN_0052d260 -->|"call"| FUN_00718600_callee
    FUN_0069db70_callee["FUN_0069db70"]
    FUN_0052d260 -->|"call"| FUN_0069db70_callee
    FUN_00718600_callee["FUN_00718600"]
    FUN_0052d260 -->|"call"| FUN_00718600_callee
    FUN_0069db70_callee["FUN_0069db70"]
    FUN_0052d260 -->|"call"| FUN_0069db70_callee
    FUN_00718600_callee["FUN_00718600"]
    FUN_0052d260 -->|"call"| FUN_00718600_callee
    FUN_0069db70_callee["FUN_0069db70"]
    FUN_0052d260 -->|"call"| FUN_0069db70_callee
    FUN_00718600_callee["FUN_00718600"]
    FUN_0052d260 -->|"call"| FUN_00718600_callee
    FUN_0069db70_callee["FUN_0069db70"]
    FUN_0052d260 -->|"call"| FUN_0069db70_callee
    FUN_00718600_callee["FUN_00718600"]
    FUN_0052d260 -->|"call"| FUN_00718600_callee
    FUN_0069db70_callee["FUN_0069db70"]
    FUN_0052d260 -->|"call"| FUN_0069db70_callee
    FUN_00718600_callee["FUN_00718600"]
    FUN_0052d260 -->|"call"| FUN_00718600_callee
    FUN_0069db70_callee["FUN_0069db70"]
    FUN_0052d260 -->|"call"| FUN_0069db70_callee
    FUN_00718600_callee["FUN_00718600"]
    FUN_0052d260 -->|"call"| FUN_00718600_callee
    FUN_0069db70_callee["FUN_0069db70"]
    FUN_0052d260 -->|"call"| FUN_0069db70_callee
    FUN_00718600_callee["FUN_00718600"]
    FUN_0052d260 -->|"call"| FUN_00718600_callee
    FUN_0069db70_callee["FUN_0069db70"]
    FUN_0052d260 -->|"call"| FUN_0069db70_callee
    FUN_00718600_callee["FUN_00718600"]
    FUN_0052d260 -->|"call"| FUN_00718600_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00531ee0` | `—` | `0x531ee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00718600` | `—` | `0x718600` | `0x52d271` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x52d284` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x52d293` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x52d2a6` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x52d2b5` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x52d2c8` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x52d2d7` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x52d2ed` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x52d2fc` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x52d30f` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x52d31e` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x52d331` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x52d340` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x52d353` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x52d365` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x52d378` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x52d387` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x52d39a` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x52d3a9` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x52d3b6` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x52d3c5` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x52d3db` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x52d3ea` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x52d3fd` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x52d40c` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x52d41f` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x52d42e` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x52d441` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x52d453` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x52d466` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x52d475` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x52d488` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x52d497` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x52d4aa` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x52d4b9` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x52d4cf` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x52d4de` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x52d4f1` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x52d500` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x52d513` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x52d522` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x52d535` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x52d547` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x52d55a` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x52d569` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x52d57c` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x52d58b` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x52d59e` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x52d5ad` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x52d5c3` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x52d5d2` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x52d5e5` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x52d5f4` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x52d607` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x52d616` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x52d629` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x52d63b` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x52d64e` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x52d65d` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x52d670` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x52d67f` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x52d692` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x52d6a1` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x52d6b7` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x52d6c6` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x52d6d9` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x52d6e8` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x52d6fb` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x52d70a` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x52d71d` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x52d72f` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x52d742` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x52d751` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x52d764` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x52d773` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x52d786` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x52d795` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x52d7ab` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x52d7ba` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x52d7cd` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x52d7dc` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x52d7ef` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x52d7fe` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x52d811` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x52d823` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x52d836` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x52d845` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x52d858` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x52d867` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x52d87a` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x52d889` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x52d89f` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x52d8ae` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x52d8c1` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x52d8d0` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x52d8e3` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x52d8f2` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x52d905` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x52d917` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x52d92a` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x52d939` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x52d94c` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x52d95b` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x52d96e` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x52d97d` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x52d993` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x52d9a2` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x52d9b5` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x52d9c4` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x52d9d7` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x52d9e6` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x52d9f9` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x52da0b` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x52da1e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x531f13` | FUN_00531ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
