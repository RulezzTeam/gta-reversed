# Function: `FUN_0050e760`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50e760` |
| **Signature** | `undefined FUN_0050e760(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x50e760\n0x50e934"]
    BB1["Block 1\n0x50e936\n0x50e947"]
    BB2["Block 2\n0x50e949\n0x50e955"]
    BB3["Block 3\n0x50e95b\n0x50ea33"]
    BB4["Block 4\n0x50ea35\n0x50ea46"]
    BB5["Block 5\n0x50ea48\n0x50ea54"]
    BB6["Block 6\n0x50ea5a\n0x50ead7"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50e760 | 0x50e934 | 0 | 2 |
| 1 | 0x50e936 | 0x50e947 | 1 | 2 |
| 2 | 0x50e949 | 0x50e955 | 1 | 1 |
| 3 | 0x50e95b | 0x50ea33 | 3 | 2 |
| 4 | 0x50ea35 | 0x50ea46 | 1 | 2 |
| 5 | 0x50ea48 | 0x50ea54 | 1 | 1 |
| 6 | 0x50ea5a | 0x50ead7 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 17 |
| `fStack_14` | local | 17 |
| `fStack_18` | local | 17 |
| `fVar3` | local | 4 |
| `fVar4` | local | 2 |
| `iVar1` | local | 10 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 2 |
| `puVar2` | local | 5 |
| `uStack_1c` | local | 8 |
| `uStack_20` | local | 8 |
| `uStack_24` | local | 8 |
| `uStack_4` | local | 4 |
| `uStack_8` | local | 4 |
| `uStack_c` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float |
| parameter | param_2 | float |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x63, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (const, 0x69, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x69, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x50d930, 8) |
| call_arg | callee: (ram, 0x59c810, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x59c730, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0050e760["FUN_0050e760"]
    FUN_0051d3e0_caller["FUN_0051d3e0"]
    FUN_0051d3e0_caller --> FUN_0050e760
    None_callee[""]
    FUN_0050e760 -->|"call"| None_callee
    None_callee[""]
    FUN_0050e760 -->|"call"| None_callee
    None_callee[""]
    FUN_0050e760 -->|"call"| None_callee
    None_callee[""]
    FUN_0050e760 -->|"call"| None_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0050e760 -->|"call"| FUN_0059c910_callee
    FUN_0050d930_callee["FUN_0050d930"]
    FUN_0050e760 -->|"call"| FUN_0050d930_callee
    FUN_0059c810_callee["FUN_0059c810"]
    FUN_0050e760 -->|"call"| FUN_0059c810_callee
    None_callee[""]
    FUN_0050e760 -->|"call"| None_callee
    None_callee[""]
    FUN_0050e760 -->|"call"| None_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_0050e760 -->|"call"| FUN_0059c730_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0050e760 -->|"call"| FUN_0059c910_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_0050e760 -->|"call"| FUN_0059c730_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_0050e760 -->|"call"| FUN_0059c730_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0050e760 -->|"call"| FUN_0059c910_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_0050e760 -->|"call"| FUN_0059c730_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0050e760 -->|"call"| FUN_0059c910_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_0050e760 -->|"call"| FUN_0059c730_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0051d3e0` | `—` | `0x51d3e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x50e768` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x50e77c` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x50e790` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x50e7a7` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x50e7c0` | No | No |  |
| `FUN_0050d930` | `—` | `0x50d930` | `0x50e825` | No | No |  |
| `FUN_0059c810` | `—` | `0x59c810` | `0x50e855` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x50e87d` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x50e8a3` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x50e8cd` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x50e8d9` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x50e8f4` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x50e973` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x50e993` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x50e9af` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x50ea17` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x50ea72` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x50ea92` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x50eaae` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51d465` | FUN_0051d3e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
