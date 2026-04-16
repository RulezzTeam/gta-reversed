# Function: `_free`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b02bc` |
| **Signature** | `void _free(void * _Memory)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 _free

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Memory | void * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x14b02bc\n0x14b02c3"]
    BB1["Block 1\n0x14b02c5\n0x14b02ec"]
    BB2["Block 2\n0x14b02f2\n0x14b02f3"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14b02bc | 0x14b02c3 | 0 | 2 |
| 1 | 0x14b02c5 | 0x14b02ec | 1 | 1 |
| 2 | 0x14b02f2 | 0x14b02f3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Memory | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x245cd8ff, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _free["_free"]
    _exception_caller["~exception"]
    _exception_caller --> _free
    _fclose_caller["_fclose"]
    _fclose_caller --> _free
    ___crtLCMapStringA_caller["___crtLCMapStringA"]
    ___crtLCMapStringA_caller --> _free
    ___convertcp_caller["___convertcp"]
    ___convertcp_caller --> _free
    FUN_014a206c_caller["FUN_014a206c"]
    FUN_014a206c_caller --> _free
    FUN_014b0fad_caller["FUN_014b0fad"]
    FUN_014b0fad_caller --> _free
    __freebuf_caller["__freebuf"]
    __freebuf_caller --> _free
    ___crtGetStringTypeA_caller["___crtGetStringTypeA"]
    ___crtGetStringTypeA_caller --> _free
    None_callee[""]
    _free --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~exception` | `exception` | `0x14b0f6e` |
| `_fclose` | `—` | `0x14b5807` |
| `___crtLCMapStringA` | `—` | `0x14b4664` |
| `___convertcp` | `—` | `0x14b58a0` |
| `FUN_014a206c` | `—` | `0x14a206c` |
| `FUN_014b0fad` | `—` | `0x14b0fad` |
| `__freebuf` | `—` | `0x14b60cf` |
| `___crtGetStringTypeA` | `—` | `0x14b5b4c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x245cd8ff, 4)` | `—` | `(const, 0x245cd8ff, 4)` | `0x14b02ec` | Yes | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b01e8` | _free | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x14a2100` | FUN_014a206c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a2125` | FUN_014a206c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a2179` | FUN_014a206c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b0f7d` | exception::~exception | exception | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b0fbb` | FUN_014b0fad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b48a1` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b48af` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b49e5` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b4a0f` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b5a2e` | ___convertcp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b5a4f` | ___convertcp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b5c84` | ___crtGetStringTypeA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b5cf5` | ___crtGetStringTypeA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b584a` | _fclose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b60e2` | __freebuf | — | UNCONDITIONAL_CALL | Yes | Yes |
