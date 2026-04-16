# Function: `destroy`

> **Qualified Name:** `std::allocator<struct_std::_Container_proxy>::destroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1246180` |
| **Signature** | `void destroy(allocator<struct_std::_Container_proxy> * this, _Container_proxy * param_1)` |
| **Return Type** | `void` |
| **Namespace** | `std::allocator<struct_std::_Container_proxy>` |
| **Class** | `allocator<struct_std::_Container_proxy>` |
| **Section** | `.text` |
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
    BB0["Block 0\n0x1246180\n0x1246196"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1246180 | 0x1246196 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `this` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | _Container_proxy * |
| parameter | this | allocator<struct_std::_Container_prox... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1169bb0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    destroy["destroy"]
    FUN_00cc1630_caller["FUN_00cc1630"]
    FUN_00cc1630_caller --> destroy
    FUN_01244160_caller["FUN_01244160"]
    FUN_01244160_caller --> destroy
    FUN_00cc2e20_caller["FUN_00cc2e20"]
    FUN_00cc2e20_caller --> destroy
    FUN_012434c0_caller["FUN_012434c0"]
    FUN_012434c0_caller --> destroy
    FUN_00cc2560_caller["FUN_00cc2560"]
    FUN_00cc2560_caller --> destroy
    _Destroy_range___caller["_Destroy_range<>"]
    _Destroy_range___caller --> destroy
    FUN_01243700_caller["FUN_01243700"]
    FUN_01243700_caller --> destroy
    FUN_012a9a20_caller["FUN_012a9a20"]
    FUN_012a9a20_caller --> destroy
    _Destroy_range___caller["_Destroy_range<>"]
    _Destroy_range___caller --> destroy
    FUN_0113f330_caller["FUN_0113f330"]
    FUN_0113f330_caller --> destroy
    FUN_01246000_caller["FUN_01246000"]
    FUN_01246000_caller --> destroy
    FUN_01246100_caller["FUN_01246100"]
    FUN_01246100_caller --> destroy
    FUN_01243b70_caller["FUN_01243b70"]
    FUN_01243b70_caller --> destroy
    FUN_01244ca0_caller["FUN_01244ca0"]
    FUN_01244ca0_caller --> destroy
    _Destroy_range___caller["_Destroy_range<>"]
    _Destroy_range___caller --> destroy
    FUN_01245760_caller["FUN_01245760"]
    FUN_01245760_caller --> destroy
    FUN_01169bb0_callee["FUN_01169bb0"]
    destroy -->|"call"| FUN_01169bb0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cc1630` | `—` | `0xcc1630` |
| `FUN_01244160` | `—` | `0x1244160` |
| `FUN_00cc2e20` | `—` | `0xcc2e20` |
| `FUN_012434c0` | `—` | `0x12434c0` |
| `FUN_00cc2560` | `—` | `0xcc2560` |
| `_Destroy_range<>` | `—` | `0x1097dd0` |
| `FUN_01243700` | `—` | `0x1243700` |
| `FUN_012a9a20` | `—` | `0x12a9a20` |
| `_Destroy_range<>` | `—` | `0x12a9760` |
| `FUN_0113f330` | `—` | `0x113f330` |
| `FUN_01246000` | `—` | `0x1246000` |
| `FUN_01246100` | `—` | `0x1246100` |
| `FUN_01243b70` | `—` | `0x1243b70` |
| `FUN_01244ca0` | `—` | `0x1244ca0` |
| `_Destroy_range<>` | `—` | `0xe3d7e0` |
| `FUN_01245760` | `—` | `0x1245760` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01169bb0` | `—` | `0x1169bb0` | `0x124618b` | No | No |  |

## Reference Graph

**Incoming:** 24 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc1d92` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc25bc` | FUN_00cc2560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc2e69` | FUN_00cc2e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc2e84` | FUN_00cc2e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc2e9f` | FUN_00cc2e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3d7fd` | _Destroy_range<> | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1097ded` | _Destroy_range<> | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113f355` | FUN_0113f330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113f370` | FUN_0113f330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a977d` | _Destroy_range<> | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a9a3f` | FUN_012a9a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243509` | FUN_012434c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243524` | FUN_012434c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124353f` | FUN_012434c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245402` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124605c` | FUN_01246000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243bb9` | FUN_01243b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243bd4` | FUN_01243b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243bef` | FUN_01243b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245ec2` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124615c` | FUN_01246100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243725` | FUN_01243700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243740` | FUN_01243700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12441e0` | FUN_01244160 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `allocator<struct_std::_Container_proxy>`

```mermaid
classDiagram
    class allocator_struct_std___Container_proxy_ {
        destroy()
        destroy()
    }
    note "No inheritance relations found"
```

