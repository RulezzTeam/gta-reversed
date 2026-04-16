# Function: `destroy`

> **Qualified Name:** `std::allocator<struct_std::_Container_proxy>::destroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145bd2c` |
| **Signature** | `void destroy(allocator<struct_std::_Container_proxy> * this, _Container_proxy * param_1)` |
| **Return Type** | `void` |
| **Namespace** | `std::allocator<struct_std::_Container_proxy>` |
| **Class** | `allocator<struct_std::_Container_proxy>` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct std::_Container_proxy *)

Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | this | allocator<struct_std::_Container_proxy> * | reg:ECX |
| 1 | param_1 | _Container_proxy * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x145bd2c\n0x145bd42"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145bd2c | 0x145bd42 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `this` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | allocator<struct_std::_Container_prox... |
| parameter | param_1 | _Container_proxy * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x146087c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    destroy["destroy"]
    _Destroy_range___caller["_Destroy_range<>"]
    _Destroy_range___caller --> destroy
    FUN_0145bcdc_caller["FUN_0145bcdc"]
    FUN_0145bcdc_caller --> destroy
    FUN_0145bc2c_caller["FUN_0145bc2c"]
    FUN_0145bc2c_caller --> destroy
    FUN_0146087c_callee["FUN_0146087c"]
    destroy -->|"call"| FUN_0146087c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_Destroy_range<>` | `—` | `0x14606bc` |
| `FUN_0145bcdc` | `—` | `0x145bcdc` |
| `FUN_0145bc2c` | `—` | `0x145bc2c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0146087c` | `—` | `0x146087c` | `0x145bd37` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145bc4b` | FUN_0145bc2c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145bcfb` | FUN_0145bcdc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14606d9` | _Destroy_range<> | — | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `allocator<struct_std::_Container_proxy>`

```mermaid
classDiagram
    class allocator_struct_std___Container_proxy_ {
        destroy()
        destroy()
    }
    note "No inheritance relations found"
```

