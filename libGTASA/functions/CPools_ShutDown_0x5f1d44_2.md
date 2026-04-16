_Part 2 of 2_ | [Previous part](CPools_ShutDown_0x5f1d44.md)

---

| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x5f203c` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x5f204c` | No | Yes | operator.delete[] |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x5f2064` | No | Yes | operator.delete |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x5f2094` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x5f20a4` | No | Yes | operator.delete[] |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x5f20bc` | No | Yes | operator.delete |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x5f20ec` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x5f20fc` | No | Yes | operator.delete[] |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x5f2114` | No | Yes | operator.delete |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x5f2144` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x5f2154` | No | Yes | operator.delete[] |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x5f216c` | No | Yes | operator.delete |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x5f219c` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x5f21ac` | No | Yes | operator.delete[] |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x5f21c4` | No | Yes | operator.delete |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x5f21f4` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x5f2204` | No | Yes | operator.delete[] |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x5f221c` | No | Yes | operator.delete |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x5f224c` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x5f225c` | No | Yes | operator.delete[] |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x5f2274` | No | Yes | operator.delete |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x5f22a4` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x5f22b4` | No | Yes | operator.delete[] |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x5f22cc` | No | Yes | operator.delete |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x5f22fc` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x5f230c` | No | Yes | operator.delete[] |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x5f2338` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93edc0` | — | — | DATA | No | Yes |
| `0x31ba2c` | CPools::ShutDown | CPools | COMPUTED_CALL | Yes | Yes |
| `0x8791d8` | — | — | INDIRECTION | No | Yes |
| `0x8d2a98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPools::ShutDown | CPools | WRITE | Yes | Yes |

## Class Context: `CPools`

```mermaid
classDiagram
    class CPools {
        undefined ?
        GetPedRef()
        MakeSureSlotInObjectPoolIsEmpty()
        ShutDown()
        GetPed()
        GetVehicle()
    }
    note "No inheritance relations found"
```

